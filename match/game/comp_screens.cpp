// comp_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0048f8e0 exact
void open_competition_date_screen(Competition *competition, u16 day, u16 year, s32 is_history)
{
    s32 page_year;
    s32 day_2;
    s32 year_2;
    s32 day_3;
    s32 comp = ((s32 *)competition_objects)[competition->id];
    if (screens.open_page((u32)draw_competition_screen, (char *)(u32)click_competition_screen, 0, (char *)(u32)close_competition_screen, 0) != 0) {
        screens.set_page_value(0, comp, 0);
        if (is_history != 0) {
            screens.set_page_value(1, 2, 0);
        } else {
            screens.set_page_value(1, 3, 0);
        }
        screens.set_page_value(2, -2, 0);
        screens.set_page_value(3, -2, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, 0, 0);
        if (is_history != 0) {
            day_3 = day;
        } else {
            day_3 = 0;
        }
        screens.set_page_value(8, day_3, 0);
        if (is_history != 0) {
            year_2 = year;
        } else {
            year_2 = 0;
        }
        screens.set_page_value(9, year_2, 0);
        screens.set_page_value(10, 0, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, 0, 0);
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, 0, 0);
        if (is_history != 0) {
            day_2 = 0;
        } else {
            day_2 = day;
        }
        screens.set_page_value(17, day_2, 0);
        if (is_history != 0) {
            page_year = 0;
        } else {
            page_year = year;
        }
        screens.set_page_value(18, page_year, 0);
        screens.set_page_value(19, 0, 0);
        screens.set_page_value(20, 0, 0);
        screens.set_page_value(21, 0, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 0, 0);
        screens.set_page_value(24, 0, 0);
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, 0, 0);
        screens.set_page_value(27, 0, 0);
        screens.set_page_value(28, 0, 0);
        screens.set_page_value(29, 0, 0);
        screens.set_page_value(35, 3, 0);
        screens.set_page_value(36, 0, 0);
        screens.set_page_value(37, 0, 0);
        screens.set_page_value(38, 0, 0);
        screens.set_page_value(39, 0, 0);
        screens.set_page_value(30, 17, 0);
        screens.set_page_value(31, 0, 0);
        screens.set_page_value(32, 0, 0);
        screens.set_page_value(33, 0, 0);
        screens.set_page_value(34, 0, 0);
        screens.set_page_value(40, 0, 0);
        screens.set_page_value(41, 0, 0);
        screens.set_page_value(42, -1, 0);
        screens.set_page_value(43, 0, 0);
        screens.set_page_value(44, 0, 0);
        screens.set_page_value(45, 1, 0);
        screens.set_page_value(46, 0, 0);
        screens.set_page_value(47, 0, 0);
        screens.set_page_value(48, 0, 0);
        screens.set_page_value(49, 0, 0);
        screens.set_page_value(50, -1, 0);
        screens.set_page_value(51, 0, 0);
        screens.set_page_value(52, 0, 0);
        screens.set_page_value(53, 0, 0);
    }
}

// fn_0048fcd0 plays
struct T {
    s32 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct PageTabObject { u8 body[0xd4]; PageTabObject(); ~PageTabObject() {} };  // fn_004568f0_005a53c0
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
    void draw_two_row_page_tabs(s32, s32, s32, s32, s32, s32);  // fn_005ed780
}
void before() {}

void draw_competition_screen()
{
    u8 whole_frame[8144];
    u32 row_capacity[2];
    s32 cell_number;
    s32 is_on_newest_page;
    Comp *comp;
    s32 next_cell_number;
    s32 next_entry_index;
    s32 following_cell_position;
    s8 row;
    s32 rows_per_column;
    s32 cell_position;
    s32 empty_column;
    s32 empty_cell_box;
    s32 name_column;
    s32 entry_status;
    s32 entry_offset;
    s16 entry_index;
    s32 search_index;
    s32 search_start_index;
    s32 is_human_entry;
    s16 entry_count;
    EntrantList *entry_records;
    s32 cell_total;
    s32 column_rows;
    s32 listed_entry_total;
    s32 listed_entry_count;
    s8 visible_row_count;
    s32 entries_top;
    s32 entries_bottom;
    s32 visible_cell_count;
    s32 entries_remaining;
    s16 entry_slot_total;
    s8 *entry_status_cursor;
    s32 list_box;
    MatchFixture *next_fixture;
    LinkedList *fixture_list;
    MatchFixture *fixture;
    s16 underline_colour;
    s32 underline_row;
    s32 heading_right_edge;
    s16 *previous_fixture;
    s32 fixtures_bottom;
    s32 list_top;
    s32 fixtures_top;
    s16 shown_year;
    s16 date_links_box;
    Competition *later_window_competition;
    Competition *earlier_window_competition;
    Competition *shown_window_competition;
    s16 current_year;
    s16 stored_year;
    s32 stage_bottom;
    s32 stage_top;
    Comp *stage;
    s32 stage_index;
    u32 view_case;
    s32 selected_view;
    s32 tab_count;
    s16 stat_buttons_box;
    s32 stats_table_count;
    s16 button_text_colour;
    s32 title_colour;
    s32 tab_offset;
    s32 award;
    s32 awards_tab_offset;
    s32 league_table_tab_offset;
    s8 requested_view;
    s32 second_statistics_tab_offset;
    s32 first_statistics_tab_offset;
    s32 average_tab_offset;
    s32 entrants_tab_offset;
    s32 round_count;
    s32 stage_round_total;
    s8 stage_round_setting;
    Comp *counted_stage;
    s32 table_count;
    s32 stage_number;
    s32 last_stage;
    PageTabObject tab_entries[26];
    is_competition_screen_shown = 1;
    is_record_list_shown = 0;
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
    stage_number = -1;
    *(s32 *)&whole_frame[8] = 0;
    if (last_stage >= -1) {
        do {
            counted_stage = (Comp *)comp->get_stage(stage_number);
            if (counted_stage->stage_kind == 2) {
                table_count++;
            } else {
                stage_round_setting = counted_stage->current_round;
                stage_round_total = stage_round_setting;
                if (stage_round_setting <= 1) {
                    stage_round_total = 1;
                }
                round_count += stage_round_total;
            }
            stage_number++;
        } while (stage_number <= comp->last_stage_index);
        *(s32 *)&whole_frame[8] = table_count;
        if (table_count != 0) {
            if (round_count != 0) {
                format_text(text_buffer, competition_screen_text_1);
            } else if (table_count > 1) {
                format_text(text_buffer, competition_screen_text_2);
            } else {
                format_text(text_buffer, table_tab_label);
            }
        } else if (round_count > 1) {
            format_text(text_buffer, competition_screen_text_3);
        } else {
            format_text(text_buffer, competition_screen_text_4);
        }
    } else {
        format_text(text_buffer, competition_screen_text_4);
    }
    strcpy((char *)((u8 *)&tab_entries + 4), text_buffer);
    *(s32 *)((u8 *)&tab_entries + 204) = 2;
    *(s32 *)((u8 *)&tab_entries + 208) = 1;
    format_text((char *)((u8 *)&tab_entries + 216), results_tab_label);
    *(s32 *)((u8 *)&tab_entries + 416) = 2;
    *(s32 *)((u8 *)&tab_entries + 420) = 2;
    format_text((char *)((u8 *)&tab_entries + 428), fixtures_label);
    *(s32 *)((u8 *)&tab_entries + 628) = 2;
    *(s32 *)((u8 *)&tab_entries + 632) = 3;
    format_text((char *)((u8 *)&tab_entries + 640), competition_screen_text_5, empty_text);
    *(s32 *)((u8 *)&tab_entries + 840) = 2;
    *(s32 *)((u8 *)&tab_entries + 844) = 4;
    if (comp->field_4b == 1 && comp->entry_records != 0) {
        format_text((char *)((u8 *)&tab_entries + 852), competition_screen_text_6);
        tab_count = 5;
        *(s32 *)((u8 *)&tab_entries + 1052) = 2;
        *(s32 *)((u8 *)&tab_entries + 1056) = 5;
    } else {
        tab_count = 4;
        if (*(s8 *)&whole_frame[7] == 5) {
            *(s8 *)&whole_frame[7] = 1;
            screens.set_page_value(1, 1, 0);
            tab_count = 4;
        }
    }
    if (comp->field_4b == 0 && comp->entry_records != 0) {
        entrants_tab_offset = tab_count * 212;
        format_text((char *)((u32)((u8 *)&tab_entries + 4) + entrants_tab_offset), competition_screen_text_7);
        *(s32 *)((u32)((u8 *)&tab_entries + 204) + entrants_tab_offset) = 2;
        *(s32 *)((u32)((u8 *)&tab_entries + 208) + entrants_tab_offset) = 6;
        tab_count++;
    } else if (*(s8 *)&whole_frame[7] == 6) {
        *(s8 *)&whole_frame[7] = 1;
        screens.set_page_value(1, 1, 0);
    }
    if (comp->average_table != 0) {
        average_tab_offset = tab_count * 212;
        format_text((char *)((u32)((u8 *)&tab_entries + 4) + average_tab_offset), competition_screen_text_8);
        *(s32 *)((u32)((u8 *)&tab_entries + 204) + average_tab_offset) = 2;
        *(s32 *)((u32)((u8 *)&tab_entries + 208) + average_tab_offset) = 9;
        tab_count++;
    } else if (*(s8 *)&whole_frame[7] == 9) {
        *(s8 *)&whole_frame[7] = 1;
        screens.set_page_value(1, 1, 0);
    }
    if (comp->statistics != 0) {
        first_statistics_tab_offset = tab_count * 212;
        format_text((char *)((u32)((u8 *)&tab_entries + 4) + first_statistics_tab_offset), competition_screen_text_9);
        tab_count++;
        *(s32 *)((u32)((u8 *)&tab_entries + 204) + first_statistics_tab_offset) = 2;
        *(s32 *)((u32)((u8 *)&tab_entries + 208) + first_statistics_tab_offset) = 7;
        second_statistics_tab_offset = tab_count * 212;
        format_text((char *)((u32)((u8 *)&tab_entries + 4) + second_statistics_tab_offset), competition_screen_text_10);
        *(s32 *)((u32)((u8 *)&tab_entries + 204) + second_statistics_tab_offset) = 2;
        *(s32 *)((u32)((u8 *)&tab_entries + 208) + second_statistics_tab_offset) = 8;
        tab_count++;
    } else {
        requested_view = *(s8 *)&whole_frame[7];
        if (requested_view == 7 || requested_view == 8) {
            *(s8 *)&whole_frame[7] = 1;
            screens.set_page_value(1, 1, 0);
        }
    }
    if (has_club_league_table(comp->competition->id) != 0) {
        league_table_tab_offset = tab_count * 212;
        format_text((char *)((u32)((u8 *)&tab_entries + 4) + league_table_tab_offset), competition_screen_text_11);
        *(s32 *)((u32)((u8 *)&tab_entries + 204) + league_table_tab_offset) = 2;
        *(s32 *)((u32)((u8 *)&tab_entries + 208) + league_table_tab_offset) = 10;
        tab_count++;
    }
    award = award_manager->find_award_by_competition(comp->competition);
    if (award != 0) {
        awards_tab_offset = tab_count * 212;
        format_text((char *)((u32)((u8 *)&tab_entries + 4) + awards_tab_offset), awards_tab_label);
        *(s32 *)((u32)((u8 *)&tab_entries + 204) + awards_tab_offset) = 3;
        *(s32 *)((u32)((u8 *)&tab_entries + 208) + awards_tab_offset) = *(s32 *)(award + 5);
        tab_count++;
    }
    if (friendly_manager->is_any_friendly_competition(comp->competition) == 0 && comp->competition->id != INTER_TOTO_CUP) {
        tab_offset = tab_count * 212;
        format_text((char *)((u32)((u8 *)&tab_entries + 4) + tab_offset), competition_screen_text_12, empty_text);
        *(s32 *)((u32)((u8 *)&tab_entries + 204) + tab_offset) = 4;
        *(s32 *)((u32)((u8 *)&tab_entries + 208) + tab_offset) = 0;
        tab_count++;
    }
    if (*(s32 *)&whole_frame[8] != 0 || comp->statistics != 0) {
        format_text(text_buffer, club_screen_text_28);
        title_colour = *(s32 *)&whole_frame[68];
        button_text_colour = black_colour;
        if ((s16)title_colour == button_text_colour) {
            button_text_colour = light_grey_colour;
        }
        stat_buttons_box = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(710, 15, 785, 35, 48, title_colour, 12, 1, button_text_colour, text_buffer, 0, 0));
        stats_table_count = *(s32 *)&whole_frame[8];
        if (stats_table_count > 1) {
            format_text(text_buffer, competition_screen_text_2);
        } else {
            format_text(text_buffer, table_tab_label);
        }
        if (stats_table_count != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 1, stat_buttons_box);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, stat_buttons_box);
        }
        format_text(text_buffer, goals_label);
        if (comp->statistics != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 2, stat_buttons_box);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, stat_buttons_box);
        }
        format_text(text_buffer, assists_stat_label);
        if (comp->statistics != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 4, stat_buttons_box);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, stat_buttons_box);
        }
        format_text(text_buffer, competition_screen_text_13);
        if (comp->statistics != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 8, stat_buttons_box);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, stat_buttons_box);
        }
        format_text(text_buffer, man_of_match_label);
        if (comp->statistics != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 16, stat_buttons_box);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, stat_buttons_box);
        }
        format_text(text_buffer, club_screen_text_30, empty_text);
        if (comp->statistics != 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 25, 31, stat_buttons_box);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, stat_buttons_box);
        }
    }
    selected_view = *(s8 *)&whole_frame[7];
    *(s32 *)&whole_frame[16] = 80;
    *(s32 *)&whole_frame[12] = 545;
    if (tab_count < 8) {
        here::draw_two_row_page_tabs((u32)&tab_entries, tab_count, selected_view, (u32)&whole_frame[16], (u32)&whole_frame[12], 1);
    } else {
        here::draw_two_row_page_tabs((u32)&tab_entries, tab_count, selected_view, (u32)&whole_frame[16], (u32)&whole_frame[12], 0);
    }
    view_case = selected_view - 1;
    switch ((s32)view_case) {
    case 9:
        draw_official_stats_page(comp->competition, *(s32 *)&whole_frame[16], *(s32 *)&whole_frame[12]);
        break;
    case 0:
        stage_bottom = *(s32 *)&whole_frame[12];
        stage_top = *(s32 *)&whole_frame[16];
        stage_index = screens.get_page_value(2);
        if (stage_index == -2) {
            stage_index = comp->find_current_stage()->group_index;
            screens.set_page_value(2, stage_index, 0);
        }
        stage = (Comp *)comp->get_stage(stage_index);
        if (stage->stage_kind == 2) {
            draw_competition_table_view(stage, stage_top, stage_bottom);
        } else {
            draw_cup_draw_view((KnockoutStage *)stage, stage_top, stage_bottom);
        }
        break;
    case 1:
        fixtures_bottom = *(s32 *)&whole_frame[12];
        fixtures_top = *(s32 *)&whole_frame[16];
        {
            List neighbour_fixtures;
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
            fixture_list = (LinkedList *)screens.get_page_value(14);
            if (fixture_list == 0) {
                stored_year = *(s16 *)&whole_frame[28];
                if (stored_year != 1) {
                    if (stored_year == 0) {
                        current_year = game_year;
                        *(s32 *)&whole_frame[52] = *(s32 *)&game_date;
                        *(s16 *)&whole_frame[28] = current_year;
                    }
                    fixture_list = (LinkedList *)new ListObject();
                    screens.set_page_value(14, (s32)fixture_list, 0);
                    shown_window_competition = comp->competition;
                    *(s8 *)&whole_frame[7] = 2;
                    if (fixture_manager->collect_fixtures_in_window((u32)&whole_frame[28], (u32)&whole_frame[52], (u32)&whole_frame[7], 0, shown_window_competition->id, -1, -1, -1, -1, -1, -1, -1, -2, fixture_list, 1, -2, -1, 1) == 0) {
                        *(s32 *)&whole_frame[28] = 1;
                    } else {
                        sort_fixture_list(fixture_list);
                    }
                    screens.set_page_value(8, (u16)*(s32 *)&whole_frame[52], 0);
                    screens.set_page_value(9, (u16)*(s32 *)&whole_frame[28], 0);
                } else {
                    goto go_on_2;
                }
            }
            if (*(s16 *)&whole_frame[28] != 1) {
                if (*(s16 *)&whole_frame[24] == 0) {
                    Date day_before(*(s32 *)&whole_frame[52], *(s32 *)&whole_frame[28]);
                    ((ClubRecords2 *)&day_before)->copy_date(&((T *)&day_before)->subtract_days_from_date(1));
                    *(s32 *)&whole_frame[48] = *(s32 *)&day_before;
                    *(s32 *)&whole_frame[24] = *(s32 *)&day_before.year;
                    earlier_window_competition = comp->competition;
                    *(s8 *)&whole_frame[7] = 2;
                    if (fixture_manager->collect_fixtures_in_window((u32)&whole_frame[24], (u32)&whole_frame[48], (u32)&whole_frame[7], 0, earlier_window_competition->id, -1, -1, -1, -1, -1, -1, -1, -2, (LinkedList *)&neighbour_fixtures, 1, -2, -1, 1) == 0) {
                        *(s32 *)&whole_frame[24] = 1;
                    }
                    screens.set_page_value(10, (u16)*(s32 *)&whole_frame[48], 0);
                    screens.set_page_value(11, (u16)*(s32 *)&whole_frame[24], 0);
                }
                if (*(s16 *)&whole_frame[8] == 0) {
                    Date day_after(*(s32 *)&whole_frame[52], *(s32 *)&whole_frame[28]);
                    ((ClubRecords2 *)&day_after)->copy_date(&((T *)&day_after)->add_days_to_date(1));
                    *(s32 *)&whole_frame[44] = *(s32 *)&day_after;
                    *(s32 *)&whole_frame[8] = *(s32 *)&day_after.year;
                    later_window_competition = comp->competition;
                    *(s8 *)&whole_frame[7] = 0;
                    if (fixture_manager->collect_fixtures_in_window((u32)&whole_frame[8], (u32)&whole_frame[44], (u32)&whole_frame[7], 1, later_window_competition->id, -1, -1, -1, -1, -1, -1, -1, -2, (LinkedList *)&neighbour_fixtures, 1, -2, -1, 1) == 0) {
                        *(s32 *)&whole_frame[8] = 1;
                    }
                    screens.set_page_value(12, (u16)*(s32 *)&whole_frame[44], 0);
                    screens.set_page_value(13, (u16)*(s32 *)&whole_frame[8], 0);
                }
                date_links_box = ((T *)&screens)->draw_page_text(110, fixtures_top, 360, fixtures_top + 20, 2, 0, 1, 0, 1, 0, -1);
                format_text((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[6132], date_label);
                print_to_text(text_buffer, back_link_format, (u32)*(u8 (*)[2000])(s32)&whole_frame[6132]);
                if (*(u16 *)&whole_frame[24] > 1) {
                    ((SearchEditSession *)&screens)->add_button(date_links_box, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 12, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(date_links_box, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
                format_text((char *)(u32)*(u8 (*)[2000])(s32)&whole_frame[6132], date_label);
                print_to_text(text_buffer, forward_link_format, (u32)*(u8 (*)[2000])(s32)&whole_frame[6132]);
                if (*(u16 *)&whole_frame[8] > 1) {
                    ((SearchEditSession *)&screens)->add_button(date_links_box, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 13, 0);
                } else {
                    ((SearchEditSession *)&screens)->add_label(date_links_box, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
                }
                shown_year = *(s16 *)&whole_frame[28];
                fixtures_top += 25;
                is_record_list_shown = 1;
                if (shown_year == game_year) {
                    Date shown_date(*(s32 *)&whole_frame[52], *(s32 *)&whole_frame[28]);
                    shown_date.format_long_day_month(text_buffer, 2000, 255);
                } else {
                    ;
                    ((Date *)(u32)&Date(*(s32 *)&whole_frame[52], *(s32 *)&whole_frame[28]))->format_long_weekday_date(text_buffer, 2000, 255);
                }
                previous_fixture = 0;
                screens.draw_label(110, fixtures_top, 780, fixtures_top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
                list_top = fixtures_top + 40;
                *(s8 *)&row_capacity = (fixtures_bottom - list_top - 16) / here::get_font_height(3);
                list_box = ((T *)&screens)->draw_page_text(110, list_top, 780, fixtures_bottom, 9, (u32)*(u8 (*)[12])(s32)&whole_frame[56], *(s32 *)&row_capacity, 0, 2, 0, -1);
                *(s32 *)&whole_frame[40] = 0;
                fixture_list->current_node = fixture_list->head_node;
                fixture = (MatchFixture *)fixture_list->next_item();
                if (fixture != 0) {
                    do {
                        if ((previous_fixture == 0 || fixture->stage_name_id != previous_fixture[25] || fixture->round_name_id != previous_fixture[24]) && (fixture->stage_name_id != 0 || fixture->round_name_id != 0)) {
                            if (previous_fixture != 0) {
                                ((SearchEditSession *)&screens)->add_label(list_box, 0, *(s32 *)&whole_frame[40], 1, 0, 1, 1, light_grey_colour, 0);
                                *(s32 *)&whole_frame[40] += 1;
                            }
                            format_stage_and_round(fixture->stage_name_id, fixture->round_name_id, text_buffer, 2000, 0);
                            heading_right_edge = get_text_width(3, text_buffer) + 115;
                            if (heading_right_edge >= 753) {
                                heading_right_edge = 753;
                            }
                            if (comp->is_stage_round_available(fixture->stage_index, fixture->round_number) != 0) {
                                ((ClubScreens *)&screens)->draw_page_text_box(2, 115, 0, heading_right_edge, 0, 0, *(s32 *)&whole_frame[40], 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 14, fixture->round_number + fixture->stage_index * 1000 + 1000, list_box);
                            } else {
                                ((ClubScreens *)&screens)->draw_page_text_box(1, 115, 0, heading_right_edge, 0, 0, *(s32 *)&whole_frame[40], 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 0, 0, list_box);
                            }
                            underline_colour = yellow_colour;
                            underline_row = *(s32 *)&whole_frame[40] += 1;
                            ((ClubScreens *)&screens)->draw_page_text_box(1, 115, 0, heading_right_edge, 0, 0, underline_row, 0xc400, underline_colour, 0, 0, 0, 0, 0, 0, 0, 0, list_box);
                            *(s32 *)&whole_frame[40] += 1;
                        }
                        draw_fixture_row_comp_screens(fixture, list_box, (u32)&whole_frame[40], 15);
                        next_fixture = (MatchFixture *)fixture_list->next_item();
                        previous_fixture = (s16 *)fixture;
                        fixture = next_fixture;
                    } while (next_fixture != 0);
                }
                ((ClubScreens *)&screens)->scroll_page_list(list_box, screens.get_page_value(15));
                screens.set_page_value(16, (s16)list_box, 0);
                break;
            }
        go_on_2:;
            *(s8 *)&row_capacity = (fixtures_bottom - fixtures_top - 16) / here::get_font_height(3);
            format_text(text_buffer, competition_screen_text_14);
            here::draw_formatted_cell(110, fixtures_top, 780, fixtures_bottom, 2, 0, (u8)*(s32 *)&row_capacity, 3, light_grey_colour, (u32)text_buffer, 0);
        }
        break;
    case 2:
        draw_results_by_date_view(comp, *(s32 *)&whole_frame[16], *(s32 *)&whole_frame[12]);
        break;
    case 3:
        draw_schedule_view(comp, *(s32 *)&whole_frame[16], *(s32 *)&whole_frame[12]);
        break;
    case 4:
        entry_slot_total = comp->entrant_record_count;
        entries_bottom = *(s32 *)&whole_frame[12];
        entries_top = *(s32 *)&whole_frame[16];
        listed_entry_count = 0;
        listed_entry_count = 0;
        if (entry_slot_total > 0) {
            entry_status_cursor = &comp->entry_records->seeding;
            entries_remaining = entry_slot_total;
            do {
                if (*entry_status_cursor != 0) {
                    listed_entry_count++;
                }
                entry_status_cursor += 6;
                entries_remaining--;
            } while (entries_remaining != 0);
        }
        visible_row_count = (entries_bottom - entries_top) / here::get_font_height(3);
        listed_entry_total = (s16)listed_entry_count;
        visible_cell_count = visible_row_count * 2;
        *(s8 *)&row_capacity = visible_row_count;
        if (listed_entry_total <= visible_cell_count) {
            column_rows = (u16)visible_row_count;
        } else {
            column_rows = (listed_entry_total + 1) / 2;
        }
        cell_total = column_rows * 2;
        *(s32 *)&whole_frame[48] = cell_total;
        *(s32 *)&whole_frame[24] = ((T *)&screens)->draw_page_text(110, entries_top, 780, entries_bottom, 4, 0, *(s32 *)&row_capacity, 0, 0, 0, -1);
        cell_number = 0;
        *(s32 *)&whole_frame[8] = 0;
        if ((s16)cell_total > 0) {
            *(s32 *)&whole_frame[44] = 0;
            do {
                cell_position = cell_number;
                row = cell_position;
                search_start_index = *(s32 *)&whole_frame[8];
                entry_index = search_start_index;
                entry_count = comp->entrant_record_count;
                if ((s16)search_start_index < entry_count) {
                    entry_records = comp->entry_records;
                    search_index = search_start_index;
                    do {
                        if (*(s8 *)((s32)entry_records + (s16)search_index * 6 + 4) != 0) {
                            break;
                        }
                        search_index++;
                    } while ((s16)search_index < entry_count);
                    entry_index = search_index;
                    *(s32 *)&whole_frame[8] = search_index;
                }
                rows_per_column = *(s16 *)&whole_frame[48] / 2;
                if (*(s32 *)&whole_frame[44] < rows_per_column) {
                    *(s8 *)&whole_frame[7] = 0;
                } else {
                    *(s8 *)&whole_frame[7] = 2;
                    row = cell_position - rows_per_column;
                }
                if (entry_index < entry_count) {
                    entry_offset = entry_index * 6;
                    print_to_text(text_buffer, text_format, *(s32 *)(entry_offset + (s32)comp->entry_records) + 56);
                    is_human_entry = is_managed_by_human((Club *)*(s32 *)(entry_offset + (s32)comp->entry_records), 0, 1, 0, 0);
                    name_column = *(s8 *)&whole_frame[7];
                    if (is_human_entry != 0) {
                        ((SearchEditSession *)&screens)->add_button(*(s32 *)&whole_frame[24], name_column, row, 2, 0, 1, 3, yellow_colour, text_buffer, 2005, *(s32 *)(entry_offset + (s32)comp->entry_records));
                    } else {
                        ((SearchEditSession *)&screens)->add_button(*(s32 *)&whole_frame[24], name_column, row, 2, 0, 1, 3, light_grey_colour, text_buffer, 2005, *(s32 *)(entry_offset + (s32)comp->entry_records));
                    }
                    entry_status = *(s8 *)(entry_offset + (s32)comp->entry_records + 4);
                    switch (entry_status) {
                    default:
                        text_buffer[0] = 0;
                        break;
                    case 2:
                        format_text(text_buffer, competition_screen_text_15);
                        break;
                    case 1:
                        format_text(text_buffer, competition_screen_text_16);
                        break;
                    }
                    ((SearchEditSession *)&screens)->add_label(*(s32 *)&whole_frame[24], name_column + 1, row, 2, 0, 12, 2, yellow_colour, text_buffer);
                } else {
                    empty_column = *(s8 *)&whole_frame[7];
                    empty_cell_box = *(s32 *)&whole_frame[24];
                    ((SearchEditSession *)&screens)->add_label(empty_cell_box, empty_column, row, 2, 0, 1, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(empty_cell_box, empty_column + 1, row, 2, 0, 1, 2, light_grey_colour, 0);
                }
                next_cell_number = cell_number + 1;
                following_cell_position = *(s32 *)&whole_frame[44] + 1;
                next_entry_index = *(s32 *)&whole_frame[8] + 1;
                cell_number = next_cell_number;
                *(s32 *)&whole_frame[44] = following_cell_position;
                *(s32 *)&whole_frame[8] = next_entry_index;
            } while ((s16)next_cell_number < *(s16 *)&whole_frame[48]);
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
    is_on_newest_page = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_on_newest_page == 0);
}

// fn_00491380 plays
struct T {
    Date add_weeks_to_date(s32);  // fn_0054c770
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
};
struct Bits0_1 {
    u8 field : 1;
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
}
void before() {}

void draw_competition_table_view(Comp *stage, s32 top, s32 bottom)
{
    struct Frame {
        char row_data[11];
        u8 unused[21];
        u8 row_data_2[6];
        u8 unused_2[16];
        s16 round_count;
        u8 unused_3[14];
        s16 schedule_id;
        s32 league_flag;
        u8 unused_4[512];
        char text[2000];
        char out[2000];
        u8 unused_5[12];
    } frame;
    char frame__40[40];
    s32 show_fixtures_below;
    Club *entry_club_pointer;
    s32 stage_index;
    s32 table_end_row_y;
    s16 table;
    s32 scroll_line;
    s32 fixture_rows_limit;
    u8 visible_fixture_rows;
    s32 fixtures_top;
    s32 fixture_row;
    s32 column;
    MatchFixture *fixture;
    LinkedList *fixture_list;
    City *stadium_city;
    Stadium *fixture_stadium;
    Comp *comp;
    Club *club;
    s8 shown_home_goals;
    s8 preferred_home_score;
    Club *club_2;
    s32 fixtures_stage_index;
    s32 round_dates_address;
    s32 position;
    s32 table_row;
    Row14_413 *team_entry;
    s32 record_filter_choice;
    Club *row_club;
    Nation *nation;
    s8 team_status;
    s16 filter_enabled_setting;
    s16 separator_colour;
    u8 visible_table_rows;
    s32 row_height;
    s32 table_height;
    s32 table_top;
    s16 team_count;
    s8 bottom_zone_places;
    s8 lower_zone_places;
    s8 top_zone_places;
    s8 upper_zone_places;
    s16 column_rule_flags;
    Display *display;
    s32 table_bottom;
    s8 narrowed_column_width;
    s16 competition_name_id;
    s16 filter_menu;
    s16 filter_buttons_setting;
    s32 empty_message_rows;
    s32 pending_message_rows;
    s32 draw_weekday;
    s16 shown_name_id;
    s32 stage_group_name_id;
    s16 pending_name_id;
    Person *current_date_second_word;
    s16 draw_day;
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
    stage_index = screens.get_page_value(2);
    record_filter_choice = screens.get_page_value(4);
    fixture_list = (LinkedList *)screens.get_page_value(5);
    draw_day = *(s16 *)((s32)stage + 182);
    if (draw_day != -1) {
        Date date(draw_day, (s16)(*(s16 *)((s32)stage + 184) + stage->season_year));
        current_date_second_word = game_date_second_word;
        *(s32 *)((u8 *)&frame__40 + 8) = *(s32 *)&game_date;
        *(s32 *)((u8 *)&frame__40 + 12) = (s32)current_date_second_word;
        if (date_earlier((u32)((u8 *)&frame__40 + 8), (u32)&date) != 0) {
            pending_name_id = stage->competition_name_id;
            if (pending_name_id != 0) {
                stage_group_name_id = get_stage_group_name_id(pending_name_id);
                shown_name_id = stage_group_name_id;
                if (stage_group_name_id == -1) {
                    shown_name_id = stage->competition_name_id;
                }
                format_stage_name(text_buffer, 2000, shown_name_id, 0);
                screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
                top += 40;
            }
            pending_message_rows = (bottom - top - 16) / here::get_font_height(3);
            date.format_long_weekday_date(frame.text, 2000, 255);
            draw_weekday = date.weekday();
            format_text(text_buffer, draw_date_text_format, uses_alternate_word_form(get_current_language(), draw_weekday), frame.text);
            here::draw_formatted_cell(110, top, 780, bottom, 2, 0, (u8)pending_message_rows, 3, light_grey_colour, (u32)text_buffer, 0);
            return;
        }
    }
    if (comp->field_45 == 0) {
        empty_message_rows = (bottom - top - 16) / here::get_font_height(3);
        format_text(text_buffer, competition_table_view_text_1);
        here::draw_formatted_cell(110, top, 780, bottom, 2, 0, (u8)empty_message_rows, 3, light_grey_colour, (u32)text_buffer, 0);
        return;
    }
    filter_buttons_setting = stage->total_round_count;
    *(s8 *)(u8 (*)[2000])(s32)frame.text = 0;
    if (filter_buttons_setting != 0) {
        is_record_list_shown = 1;
        format_text(text_buffer, view_label_2);
        filter_menu = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
        format_text(text_buffer, competition_table_view_text_2);
        if (record_filter_choice == 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, record_filter_choice, record_filter_choice, record_filter_choice, record_filter_choice, record_filter_choice, record_filter_choice, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, record_filter_choice, 6, record_filter_choice, filter_menu);
            strcpy(frame.text, scratch_text_buffer);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 0, filter_menu);
        }
        format_text(text_buffer, competition_table_view_text_3);
        if (record_filter_choice == 1) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, record_filter_choice, record_filter_choice, black_colour, text_buffer, 0, 6, record_filter_choice, filter_menu);
            strcpy(frame.text, scratch_text_buffer);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 1, filter_menu);
        }
        format_text(text_buffer, competition_table_view_text_4);
        if (record_filter_choice == 2) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, record_filter_choice, filter_menu);
            strcpy(frame.text, scratch_text_buffer);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 6, 2, filter_menu);
        }
    }
    draw_stage_menus(comp, stage_index, top);
    competition_name_id = stage->competition_name_id;
    top += 25;
    if (competition_name_id != 0) {
        format_stage_name(frame.out, 2000, competition_name_id, 0);
    } else {
        format_text(frame.out, competition_table_view_text_5);
    }
    if (record_filter_choice != 0) {
        format_text(text_buffer, competition_table_view_text_6, frame.out, frame.text);
    } else {
        strcpy(text_buffer, frame.out);
    }
    screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
    team_count = stage->team_count;
    table_top = top + 40;
    if (team_count <= 8 && stage->total_round_count > 0 && stage->competition->id != AMERICAN_MAJOR_LEAGUE) {
        visible_table_rows = team_count + 1;
        if (*(s8 *)((s32)stage + 190) != 0 || ((Bits0_1 *)((s32)stage + 217))->field != 0) {
            visible_table_rows = team_count + 2;
        }
        if (*(s8 *)((s32)stage + 191) != 0) {
            visible_table_rows++;
        }
        if (*(s8 *)((s32)stage + 192) != 0) {
            visible_table_rows++;
        }
        if (*(s8 *)((s32)stage + 193) != 0) {
            visible_table_rows++;
        }
        table_height = here::get_font_height(3) * visible_table_rows + 16;
        show_fixtures_below = 1;
    } else {
        table_height = bottom - table_top;
        row_height = here::get_font_height(3);
        show_fixtures_below = 0;
        visible_table_rows = (table_height - 16) / row_height;
    }
    if (comp->team_tag_kind == 2) {
        narrowed_column_width = frame.row_data[2] - 4;
        frame.row_data[3] += 4;
        frame.row_data[2] = narrowed_column_width;
    }
    table_bottom = table_height + table_top;
    display = (Display *)page_displays[current_page].display;
    table_end_row_y = table_bottom;
    table = display->create_area(110, table_top, 780, table_bottom, 11, (char *)frame.row_data, visible_table_rows, 0, 2, 0, -1);
    format_text(text_buffer, played_column_label);
    ((SearchEditSession *)&screens)->add_label(table, 4, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, games_won_label, empty_text);
    ((SearchEditSession *)&screens)->add_label(table, 5, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    column_rule_flags = *(s16 *)&stage->current_round;
    if ((s8)(column_rule_flags & 32) != 0) {
        format_text(text_buffer, competition_history_text_7);
        ((SearchEditSession *)&screens)->add_label(table, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else if ((s8)(column_rule_flags & 1) != 0) {
        format_text(text_buffer, competition_table_view_text_7);
        ((SearchEditSession *)&screens)->add_label(table, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else {
        format_text(text_buffer, drawn_column_label);
        ((SearchEditSession *)&screens)->add_label(table, 6, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    }
    format_text(text_buffer, lost_column_label, empty_text);
    ((SearchEditSession *)&screens)->add_label(table, 7, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, goals_for_column_label);
    ((SearchEditSession *)&screens)->add_label(table, 8, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, goals_against_column_label);
    ((SearchEditSession *)&screens)->add_label(table, 9, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    format_text(text_buffer, points_column_label);
    ((SearchEditSession *)&screens)->add_label(table, 10, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    table_row = 1;
    stage->split_phase = record_filter_choice;
    ((League *)stage)->sort_table(0);
    for (position = 0; position < stage->team_count; position++) {
        top_zone_places = *(s8 *)((s32)stage + 190);
        if (top_zone_places != 0 || !(((Bits0_1 *)((s32)stage + 217))->field != 0 && position == 1)) {
            if (*(s8 *)((s32)stage + 190) <= 0 || position != top_zone_places) {
                upper_zone_places = *(s8 *)((s32)stage + 191);
                if (upper_zone_places > 0 && position == upper_zone_places + top_zone_places) {
                    separator_colour = orange_colour;
                    goto go_on;
                }
                lower_zone_places = *(s8 *)((s32)stage + 192);
                if (lower_zone_places > 0 && position == stage->team_count - lower_zone_places - *(s8 *)((s32)stage + 193)) {
                    separator_colour = orange_colour;
                    goto go_on;
                }
                bottom_zone_places = *(s8 *)((s32)stage + 193);
                if (bottom_zone_places <= 0 || position != stage->team_count - bottom_zone_places) {
                    goto go_on_2;
                }
            }
            separator_colour = yellow_colour;
        } else {
            separator_colour = yellow_colour;
        }
        go_on:;
        ((Display *)page_displays[current_page].display)->draw_text_box(1, 112, 0, -(stage->team_count > (s16)visible_table_rows ? 22 : 0) + 778, 0, 0, table_row, 0x6400, separator_colour, 0, 0, 0, 0, 0, 0, 0, 0, table);
        table_row++;
        go_on_2:;
        team_entry = (Row14_413 *)((WcAsiaLeague *)stage)->get_team_entry(position);
        filter_enabled_setting = stage->total_round_count;
        entry_club_pointer = (Club *)*(s32 *)team_entry;
        if (filter_enabled_setting != 0) {
            ((SearchEditSession *)&screens)->add_button(table, 0, table_row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(position + 1, 3), 7, (s32)team_entry);
        } else {
            ((SearchEditSession *)&screens)->add_label(table, 0, table_row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(position + 1, 3));
        }
        text_buffer[0] = 0;
        team_status = *(s8 *)((s32)team_entry + 55);
        if (team_status == 5) {
            format_text(text_buffer, competition_table_view_text_8, empty_text);
        } else if (team_status != 8 && team_status != 6 && team_status != 7) {
            if (team_status == 0) {
                format_text(text_buffer, competition_table_view_text_9, empty_text);
            } else if (team_status != 1 && team_status != 2) {
                if (team_status == 3) {
                    format_text(text_buffer, competition_table_view_text_10, empty_text);
                }
            } else {
                format_text(text_buffer, competition_table_view_text_11, empty_text);
            }
        } else {
            format_text(text_buffer, competition_table_view_text_12, empty_text);
        }
        if (text_buffer[0] != 0) {
            ((SearchEditSession *)&screens)->add_label(table, 1, table_row, 48, dark_red_colour, 12, 1, light_grey_colour, text_buffer);
        }
        row_club = entry_club_pointer;
        if (is_managed_by_human(row_club, 0, 1, 0, 0) != 0) {
            ((SearchEditSession *)&screens)->add_button(table, 2, table_row, 1, 0, 1, 3, yellow_colour, row_club->short_name, 2005, (s32)row_club);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 2, table_row, 1, 0, 1, 3, light_grey_colour, row_club->short_name, 2005, (s32)row_club);
        }
        if (comp->team_tag_kind == 2) {
            nation = row_club->nation;
            if (nation != 0) {
                ((SearchEditSession *)&screens)->add_button(table, 3, table_row, 1, 0, 12, 2, orange_colour, row_club->nation->code, 2005, (s32)get_national_team(nation));
            }
        }
        if (stage->competition->id == POLISH_FIRST_DIVISION && stage->group_index == 1) {
            if (record_filter_choice == 0) {
                print_to_text(text_buffer, number_format, *(s8 *)((s32)team_entry + 17) + 14);
            } else {
                print_to_text(text_buffer, number_format, team_entry[record_filter_choice + 1].field_3 + 7);
            }
        } else {
            print_to_text(text_buffer, number_format, team_entry[record_filter_choice + 1].field_3);
        }
        ((SearchEditSession *)&screens)->add_label(table, 4, table_row, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, team_entry[record_filter_choice + 1].field_4);
        ((SearchEditSession *)&screens)->add_label(table, 5, table_row, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, team_entry[record_filter_choice + 1].field_5);
        ((SearchEditSession *)&screens)->add_label(table, 6, table_row, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, team_entry[record_filter_choice + 1].field_6);
        ((SearchEditSession *)&screens)->add_label(table, 7, table_row, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, team_entry[record_filter_choice + 1].field_7);
        ((SearchEditSession *)&screens)->add_label(table, 8, table_row, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, team_entry[record_filter_choice + 1].field_9);
        ((SearchEditSession *)&screens)->add_label(table, 9, table_row, 1, 0, 12, 2, light_grey_colour, text_buffer);
        print_to_text(text_buffer, number_format, team_entry[record_filter_choice + 1].field_b);
        ((SearchEditSession *)&screens)->add_label(table, 10, table_row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
        table_row++;
    }
    fixtures_top = table_end_row_y + 5;
    if (show_fixtures_below != 0) {
        if (fixture_list == 0) {
            fixtures_stage_index = stage_index;
            round_dates_address = ((V3c_0 *)comp)->call(fixtures_stage_index, (u32)&frame.round_count, (u32)&frame.schedule_id, (u32)&frame.league_flag);
            Date date_2(*(s16 *)round_dates_address, (s16)(*(s16 *)(round_dates_address + 2) + comp->season_year));
            ((ClubRecords2 *)&date_2)->copy_date(&((T *)&date_2)->subtract_weeks_from_date(1));
            Date date_3(*(s16 *)(frame.round_count * 65 + round_dates_address - 65), (s16)(*(s16 *)(frame.round_count * 65 + round_dates_address - 63) + comp->season_year));
            ((ClubRecords2 *)&date_3)->copy_date(&((T *)&date_3)->add_weeks_to_date(3));
            free_memory(round_dates_address);
            fixture_list = (LinkedList *)new ListObject();
            screens.set_page_value(5, (s32)fixture_list, 0);
            fixture_manager->collect_club_fixtures(*(s32 *)&date_2, *(s32 *)&date_2.year, *(s32 *)&date_3, *(s32 *)&date_3.year, -1, fixture_list, comp->competition->id, fixtures_stage_index, -1);
        }
        visible_fixture_rows = (bottom - fixtures_top) / here::get_font_height(2);
        table = ((Display *)page_displays[current_page].display)->create_area(110, fixtures_top, 780, bottom, 6, (char *)frame.row_data_2, visible_fixture_rows, 0, 1, 0, -1);
        fixture_list->current_node = fixture_list->head_node;
        fixture = (MatchFixture *)fixture_list->next_item();
        if (fixture != 0) {
            fixture_row = 0;
            do {
                if (fixture->home_goals != -2 && fixture->away_goals != -3) {
                    ((Date *)(u32)&Date(fixture->match_day, fixture->match_year))->format_short_numeric_date(text_buffer, 2000, 255);
                    ((SearchEditSession *)&screens)->add_button(table, 0, fixture_row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 8, (s32)fixture);
                    club_2 = fixture->home_club;
                    if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                        print_to_text(text_buffer, text_format, club_2->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 1, fixture_row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)club_2);
                    } else {
                        print_to_text(text_buffer, text_format, club_2->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 1, fixture_row, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)club_2);
                    }
                    preferred_home_score = fixture->home_extra_time_goals;
                    if (preferred_home_score != -1) {
                        format_text(text_buffer, match_score_format, preferred_home_score, fixture->away_extra_time_goals);
                        if (match_stats->matches_index_entry((s32)fixture->match_record_index, fixture->record_home_club, fixture->record_away_club, fixture->match_day, fixture->match_year) != 0) {
                            ((SearchEditSession *)&screens)->add_button(table, 2, fixture_row, 2, 0, 12, 2, yellow_colour, text_buffer, 2003, (s32)fixture->match_record_index);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(table, 2, fixture_row, 2, 0, 12, 2, yellow_colour, text_buffer);
                        }
                    } else {
                        shown_home_goals = fixture->home_goals;
                        if (shown_home_goals != -1) {
                            format_text(text_buffer, match_score_format, shown_home_goals, fixture->away_goals);
                            if (match_stats->matches_index_entry((s32)fixture->match_record_index, fixture->record_home_club, fixture->record_away_club, fixture->match_day, fixture->match_year) != 0) {
                                ((SearchEditSession *)&screens)->add_button(table, 2, fixture_row, 2, 0, 12, 2, yellow_colour, text_buffer, 2003, (s32)fixture->match_record_index);
                            } else {
                                ((SearchEditSession *)&screens)->add_label(table, 2, fixture_row, 2, 0, 12, 2, yellow_colour, text_buffer);
                            }
                        } else if (human_managers->is_same_as_pending_fixture(fixture, 0) != 0) {
                            format_text(text_buffer, view_label);
                            ((SearchEditSession *)&screens)->add_button(table, 2, fixture_row, 2, 0, 12, 1, pale_cyan_colour, text_buffer, 2002, (s32)fixture);
                        } else {
                            format_text(text_buffer, versus_label);
                            ((SearchEditSession *)&screens)->add_button(table, 2, fixture_row, 2, 0, 12, 2, yellow_colour, text_buffer, 2002, (s32)fixture);
                        }
                    }
                    club = fixture->away_club;
                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                        print_to_text(text_buffer, text_format, club->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 3, fixture_row, 2, 0, 1, 2, yellow_colour, text_buffer, 2005, (s32)club);
                    } else {
                        print_to_text(text_buffer, text_format, club->short_name);
                        ((SearchEditSession *)&screens)->add_button(table, 3, fixture_row, 2, 0, 1, 2, light_grey_colour, text_buffer, 2005, (s32)club);
                    }
                    fixture_stadium = fixture->stadium;
                    if (comp->team_tag_kind == 1) {
                        if (fixture_stadium != 0) {
                            print_to_text(text_buffer, text_format, (s32)fixture_stadium->name);
                        } else {
                            format_text(text_buffer, unknown_stadium_text);
                        }
                    } else if (fixture_stadium != 0) {
                        stadium_city = fixture_stadium->city;
                        if (stadium_city != 0) {
                            print_to_text(text_buffer, text_format, (s32)stadium_city->name);
                        } else {
                            format_text(text_buffer, competition_table_view_text_13);
                        }
                    } else {
                        format_text(text_buffer, competition_table_view_text_13);
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 4, fixture_row, 2, 0, 12, 2, orange_colour, text_buffer);
                    ((SearchEditSession *)&screens)->add_label(table, 5, fixture_row, 48, dark_purple_colour, 12, 1, light_grey_colour, competition_table_view_text_14);
                    fixture_row++;
                }
                fixture = (MatchFixture *)fixture_list->next_item();
            } while (fixture != 0);
        } else {
            fixture_row = 0;
        }
        fixture_rows_limit = visible_fixture_rows;
        if (fixture_row < fixture_rows_limit) {
            do {
                for (column = 0; column < 8; column++) {
                    ((SearchEditSession *)&screens)->add_label(table, column, fixture_row, 2, 0, 1, 2, light_grey_colour, 0);
                }
                fixture_row++;
            } while (fixture_row < fixture_rows_limit);
        }
    }
    scroll_line = screens.get_page_value(6);
    if (table != -1) {
        ((Area *)(page_displays[current_page].display + table * 3057 + 4))->set_scroll_line(scroll_line);
    }
    screens.set_page_value(7, table, 0);
}

// fn_00492980 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
}
void before() {}

void draw_cup_draw_view(KnockoutStage *stage, s32 top, s32 bottom)
{
    struct Frame {
        char out[8];
        char out_2[8];
        char out_3[8];
        char out_4[8];
        u8 unused[4];
        char out_5[8];
        char out_6[8];
        u8 unused_2[4];
        u8 row_data[5];
        u8 unused_3[3];
        char row_data_2[9];
        u8 unused_4[19];
        char out_teams[200];
        char out_teams_2[200];
        u8 unused_5[512];
        char text[2000];
        u8 unused_6[12];
    } frame;
    u8 last_drawn_tie_slot[8];
    s16 ties_table;
    s32 scroll_line;
    s32 row;
    s32 right_end_row;
    s32 left_end_row;
    s32 round_index;
    s32 toolbar_table;
    s32 teams_left_to_draw;
    s32 last_drawn_tie;
    s32 round_offset;
    s32 tie_half_drawn;
    char *drawn_flags;
    s16 entrant_total;
    s16 entrant_sum;
    s32 round_count_address;
    s32 next_round_address;
    char *rounds_base;
    s32 entrant_index;
    Club *undrawn_club;
    Nation *undrawn_nation;
    s8 undrawn_label_kind;
    Comp *comp;
    Competition *undrawn_division;
    s32 heading_right;
    s32 heading_drawn;
    s32 i;
    s32 right_unmarked_count;
    s16 right_entrant_index;
    s16 *right_mark_cursor;
    s32 left_unmarked_count;
    s16 left_entrant_index;
    s16 *left_mark_cursor;
    s32 rounds_to_sum;
    s32 tie;
    s32 right_team_count;
    s32 j;
    Nation *right_nation;
    Club *right_club;
    s16 *right_team_cursor;
    s8 right_label_kind;
    Competition *right_division;
    s8 *cup_tie;
    s32 tie_first_row;
    s32 align;
    MatchFixture *tie_match;
    s32 right_score;
    s8 arguments_3;
    s8 arguments_4;
    s8 first_match_later_score;
    s8 right_suffix_code;
    s8 left_suffix_code;
    s8 right_result_code;
    s8 left_result_code;
    s32 left_team_count;
    s32 left_team_index;
    Club *left_club;
    s16 *left_team_cursor;
    Nation *left_nation;
    s8 left_label_kind;
    Competition *left_division;
    s16 tie_total;
    s32 table_row_count;
    s32 draw_buttons_enabled;
    s32 visible_rows;
    s32 draw_weekday;
    s16 name_id;
    s32 menu_selection;
    frame.row_data_2[0] = 3;
    frame.row_data_2[1] = 2;
    frame.row_data_2[2] = 18;
    frame.row_data_2[3] = 1;
    frame.row_data_2[4] = 4;
    frame.row_data_2[5] = 1;
    frame.row_data_2[6] = 18;
    frame.row_data_2[7] = 2;
    frame.row_data_2[8] = 3;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 2;
    *(s8 *)&frame.row_data[2] = 2;
    *(s8 *)&frame.row_data[3] = 2;
    *(s8 *)&frame.row_data[4] = 2;
    toolbar_table = -1;
    if (stage == 0) {
        REPORT_ERROR(comp_screens_source, 1690);
        return;
    }
    comp = (Comp *)screens.get_page_value(0);
    if (comp == 0) {
        REPORT_ERROR(comp_screens_source, 1702);
        return;
    }
    menu_selection = screens.get_page_value(2);
    round_index = screens.get_page_value(3);
    if (round_index == -2) {
        round_index = stage->field_ac - 1;
        screens.set_page_value(3, round_index, 0);
    }
    if (draw_stage_menus(comp, menu_selection, top) != 0) {
        is_record_list_shown = 1;
        top += 25;
    }
    if (stage->field_ac == 0) {
        name_id = stage->name_id;
        if (name_id != 0) {
            format_stage_name(text_buffer, 2000, name_id, 0);
            screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
            top += 40;
        }
        visible_rows = (bottom - top - 16) / here::get_font_height(3);
        if (stage->field_45 == 0) {
            format_text(text_buffer, cup_draw_view_text_1);
        } else {
            Date date(stage->rounds->field_0, (s16)(stage->rounds->field_2 + stage->field_40));
            date.format_long_weekday_date(frame.text, 2000, 255);
            draw_weekday = date.weekday();
            format_text(text_buffer, draw_date_text_format, uses_alternate_word_form(get_current_language(), draw_weekday), frame.text);
        }
        here::draw_formatted_cell(110, top, 780, bottom, 2, 0, (u8)visible_rows, 3, light_grey_colour, (u32)text_buffer, 0);
        return;
    }
    round_offset = round_index * 104;
    format_stage_and_round(stage->name_id, ((ScheduledRound2 *)((s32)stage->rounds + round_offset))->round_name_id, text_buffer, 2000, 0);
    if (text_buffer[0] != 0) {
        screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
        top += 40;
    }
    if (round_index >= stage->field_ab && ((ScheduledRound2 *)((s32)stage->rounds + round_offset))->round_name_id != 140) {
        draw_buttons_enabled = 1;
        if (get_current_language() != 5 && get_current_language() != 4 && get_current_language() != 2) {
            toolbar_table = ((T *)page_displays[current_page].display)->create_area(110, top, 780, top + 20, 5, (u32)frame.row_data, 1, 0, 1, 0, -1);
        } else {
            toolbar_table = ((T *)page_displays[current_page].display)->create_area(110, top, 780, top + 20, 4, 0, 1, 0, 1, 0, -1);
        }
        if (round_index > stage->field_ab && *(s8 *)(*(s16 *)(round_offset + (s32)stage->rounds - 78) * 53 + ((s32 *)stage->round_ties)[round_index - 1] - 1) != 3 || *(s8 *)(*(s16 *)(round_offset + (s32)stage->rounds + 26) * 53 + ((s32 *)stage->round_ties)[round_index] - 1) == 3) {
            draw_buttons_enabled = 0;
        }
        left_end_row = round_index * 4;
        format_text(text_buffer, cup_draw_view_text_2);
        if (draw_buttons_enabled != 0) {
            ((SearchEditSession *)&screens)->add_button(toolbar_table, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 9, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(toolbar_table, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
        }
        format_text(text_buffer, cup_draw_view_text_3);
        if (draw_buttons_enabled != 0) {
            ((SearchEditSession *)&screens)->add_button(toolbar_table, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 10, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(toolbar_table, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
        }
        format_text(text_buffer, cup_draw_view_text_4);
        if (draw_buttons_enabled != 0) {
            if (screens.get_page_value(53) != 0) {
                ((SearchEditSession *)&screens)->add_button(toolbar_table, 2, 0, 112, grey_colour, 12, 1, light_grey_colour, text_buffer, 11, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(toolbar_table, 2, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 11, 1);
            }
        } else {
            ((SearchEditSession *)&screens)->add_label(toolbar_table, 2, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
        }
        if (*(s8 *)(*(s16 *)(round_offset + (s32)stage->rounds + 26) * 53 + *(s32 *)(left_end_row + stage->round_ties) - 1) != 3) {
            screens.set_page_value(52, (s32)stage, 0);
        }
        top += 25;
    }
    table_row_count = (bottom - top - 16) / here::get_font_height(3);
    ties_table = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 9, (char *)frame.row_data_2, (s8)table_row_count, 0, 2, 0, -1);
    row = 0;
    tie_total = *(s16 *)(round_offset + (s32)stage->rounds + 26);
    *(s32 *)last_drawn_tie_slot = -1;
    tie_half_drawn = 0;
    row = 0;
    if (tie_total > 0) {
        tie = 0;
        tie_half_drawn = 0;
        do {
            cup_tie = (s8 *)(((s32 *)stage->round_ties)[round_index] + tie * 53);
            left_team_count = ((Cup2 *)stage)->get_tie_side_teams(round_index, tie, 1, (u32)frame.out_teams_2);
            right_team_count = ((Cup2 *)stage)->get_tie_side_teams(round_index, tie, 0, (u32)frame.out_teams);
            if (cup_tie[52] != 1) {
                *(s32 *)last_drawn_tie_slot = tie;
                tie_half_drawn = 1;
                left_team_index = 0;
                left_end_row = row;
                tie_first_row = row;
                if (left_team_count > 0) {
                    left_team_cursor = (s16 *)frame.out_teams_2;
                    left_end_row = row;
                    tie_first_row = row;
                    do {
                        left_club = (Club *)*(s32 *)(stage->entrants + *left_team_cursor * 6);
                        left_label_kind = comp->team_tag_kind;
                        if (left_label_kind == 1) {
                            left_division = left_club->division;
                            if (left_division != 0) {
                                if (*(s32 *)((s32)competition_objects + left_division->id * 4) != 0) {
                                    ((SearchEditSession *)&screens)->add_button(ties_table, 0, left_end_row, 48, navy_colour, 12, 1, light_grey_colour, left_division->code, 2000, (s32)left_division);
                                    goto go_on;
                                } else {
                                    ((SearchEditSession *)&screens)->add_label(ties_table, 0, left_end_row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                                    goto go_on;
                                }
                            }
                        }
                        if (left_label_kind == 2) {
                            left_nation = left_club->nation;
                            if (left_nation != 0) {
                                ((SearchEditSession *)&screens)->add_button(ties_table, 0, left_end_row, 48, navy_colour, 12, 1, light_grey_colour, left_club->nation->code, 2005, (s32)get_national_team(left_nation));
                            } else {
                                ((SearchEditSession *)&screens)->add_label(ties_table, 0, left_end_row, 48, navy_colour, 12, 1, light_grey_colour, 0);
                            }
                        } else {
                            ((SearchEditSession *)&screens)->add_label(ties_table, 0, left_end_row, 48, navy_colour, 12, 1, light_grey_colour, 0);
                        }
                        go_on:;
                        if (left_team_index == left_team_count - 1) {
                            strcpy(text_buffer, left_club->short_name);
                            tie_first_row = row;
                        } else {
                            format_text(text_buffer, cup_draw_view_text_5, left_club->short_name_gender, left_club->short_name_gender, left_club->short_name);
                        }
                        if (is_managed_by_human(left_club, 0, 1, 0, 0) != 0) {
                            ((SearchEditSession *)&screens)->add_button(ties_table, 2, left_end_row, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, (s32)left_club);
                        } else {
                            ((SearchEditSession *)&screens)->add_button(ties_table, 2, left_end_row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, (s32)left_club);
                        }
                        left_end_row++;
                        left_team_index++;
                        left_team_cursor++;
                    } while (left_team_index < left_team_count);
                }
                if (cup_tie[20] != -1) {
                    frame.out_5[0] = 0;
                    frame.out_6[0] = 0;
                    if (cup_tie[38] != -1) {
                        print_to_text(frame.out_6, number_format, cup_tie[39]);
                        print_to_text(frame.out_5, number_format, cup_tie[38]);
                        align = 3;
                    } else {
                        left_result_code = cup_tie[4];
                        if (left_result_code == 1) {
                            format_text(frame.out_6, write_file_mode);
                        } else if (left_result_code == 2) {
                            format_text(frame.out_6, cup_draw_view_text_6);
                        } else if (left_result_code < 0) {
                            print_to_text(frame.out_6, number_format, -left_result_code);
                        }
                        right_result_code = cup_tie[5];
                        if (right_result_code == 1) {
                            format_text(frame.out_5, write_file_mode);
                        } else if (right_result_code == 2) {
                            format_text(frame.out_5, cup_draw_view_text_6);
                        } else if (right_result_code < 0) {
                            print_to_text(frame.out_5, number_format, -right_result_code);
                        }
                        align = 1;
                    }
                    frame.out_4[0] = 0;
                    frame.out[0] = 0;
                    left_suffix_code = cup_tie[4];
                    if (left_suffix_code == 5) {
                        format_text(frame.out, letter_s_suffix);
                    } else if (left_suffix_code == 4) {
                        format_text(frame.out, cup_draw_view_text_7);
                    } else if (left_suffix_code == 3) {
                        format_text(frame.out, letter_e_suffix);
                    } else if (left_suffix_code == 6) {
                        format_text(frame.out, letter_a_suffix);
                    } else if (left_suffix_code == 8) {
                        format_text(frame.out, write_file_mode);
                    }
                    right_suffix_code = cup_tie[5];
                    if (right_suffix_code == 5) {
                        format_text(frame.out_4, letter_s_suffix);
                    } else if (right_suffix_code == 4) {
                        format_text(frame.out_4, cup_draw_view_text_7);
                    } else if (right_suffix_code == 3) {
                        format_text(frame.out_4, letter_e_suffix);
                    } else if (right_suffix_code == 6) {
                        format_text(frame.out_4, letter_a_suffix);
                    } else if (right_suffix_code == 8) {
                        format_text(frame.out_4, write_file_mode);
                    }
                    if (cup_tie[30] == -1) {
                        first_match_later_score = cup_tie[24];
                        if (first_match_later_score != -1) {
                            print_to_text(frame.out_2, number_format, first_match_later_score);
                            print_to_text(frame.out_3, number_format, cup_tie[25]);
                        } else {
                            print_to_text(frame.out_2, number_format, cup_tie[20]);
                            print_to_text(frame.out_3, number_format, cup_tie[21]);
                        }
                    } else {
                        arguments_3 = cup_tie[40];
                        if (arguments_3 == -1) {
                            if (cup_tie[34] != arguments_3) {
                                print_to_text(frame.out_2, number_format, cup_tie[35]);
                                right_score = cup_tie[34];
                                print_to_text(frame.out_3, number_format, right_score);
                            } else {
                                print_to_text(frame.out_2, number_format, cup_tie[31]);
                                print_to_text(frame.out_3, number_format, cup_tie[30]);
                            }
                        } else {
                            arguments_4 = cup_tie[44];
                            if (arguments_4 != -1) {
                                print_to_text(frame.out_2, number_format, arguments_4);
                                print_to_text(frame.out_3, number_format, cup_tie[45]);
                            } else {
                                print_to_text(frame.out_2, number_format, arguments_3);
                                right_score = cup_tie[41];
                                print_to_text(frame.out_3, number_format, right_score);
                            }
                        }
                    }
                    if (frame.out_6[0] != 0) {
                        ((SearchEditSession *)&screens)->add_label(ties_table, 1, tie_first_row, 1, 0, 12, align, yellow_colour, frame.out_6);
                    }
                    if (frame.out[0] != 0) {
                        ((SearchEditSession *)&screens)->add_label(ties_table, 3, tie_first_row, 1, 0, 64, 1, yellow_colour, frame.out);
                    }
                    tie_match = ((Cup2 *)stage)->find_tie_match(round_index, tie);
                    if (tie_match != 0 && match_stats->matches_index_entry((s32)tie_match->match_record_index, tie_match->record_home_club, tie_match->record_away_club, tie_match->match_day, tie_match->match_year) != 0) {
                        print_to_text(text_buffer, trailing_pad_format, frame.out_2);
                        ((SearchEditSession *)&screens)->add_label(ties_table, 4, tie_first_row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                        ((SearchEditSession *)&screens)->add_button(ties_table, 4, tie_first_row, 1, 0, 12, 3, pale_cyan_colour, colon_text, 2003, (s32)tie_match->match_record_index);
                        print_to_text(text_buffer, indented_text_format, frame.out_3);
                        ((SearchEditSession *)&screens)->add_label(ties_table, 4, tie_first_row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                    } else {
                        print_to_text(text_buffer, trailing_pad_format, frame.out_2);
                        ((SearchEditSession *)&screens)->add_label(ties_table, 4, tie_first_row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                        ((SearchEditSession *)&screens)->add_label(ties_table, 4, tie_first_row, 1, 0, 12, 3, pale_cyan_colour, colon_text);
                        print_to_text(text_buffer, indented_text_format, frame.out_3);
                        ((SearchEditSession *)&screens)->add_label(ties_table, 4, tie_first_row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                    }
                    if (frame.out_4[0] != 0) {
                        ((SearchEditSession *)&screens)->add_label(ties_table, 5, tie_first_row, 1, 0, 1, 1, yellow_colour, frame.out_4);
                    }
                    if (frame.out_5[0] != 0) {
                        ((SearchEditSession *)&screens)->add_label(ties_table, 7, tie_first_row, 1, 0, 12, align, yellow_colour, frame.out_5);
                    }
                } else {
                    format_text(text_buffer, versus_label);
                    ((SearchEditSession *)&screens)->add_label(ties_table, 4, tie_first_row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                }
            }
            if (cup_tie[52] == 3) {
                tie_half_drawn = 0;
                right_end_row = row;
                right_team_cursor = (s16 *)frame.out_teams;
                for (j = 0; j < right_team_count; j++) {
                    right_club = (Club *)*(s32 *)(stage->entrants + *right_team_cursor * 6);
                    if (j == right_team_count - 1) {
                        strcpy(text_buffer, right_club->short_name);
                    } else {
                        format_text(text_buffer, cup_draw_view_text_5, right_club->short_name_gender, right_club->short_name_gender, right_club->short_name);
                    }
                    if (is_managed_by_human(right_club, 0, 1, 0, 0) != 0) {
                        ((SearchEditSession *)&screens)->add_button(ties_table, 6, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, (s32)right_club);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(ties_table, 6, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, (s32)right_club);
                    }
                    right_label_kind = comp->team_tag_kind;
                    if (right_label_kind == 1) {
                        right_division = right_club->division;
                        if (right_division != 0) {
                            if (*(s32 *)((s32)competition_objects + right_division->id * 4) != 0) {
                                ((SearchEditSession *)&screens)->add_button(ties_table, 8, row, 48, navy_colour, 12, 1, light_grey_colour, right_division->code, 2000, (s32)right_division);
                                row++;
                                right_team_cursor++;
                                tie_half_drawn = 0;
                                right_end_row = row;
                                continue;
                            } else {
                                ((SearchEditSession *)&screens)->add_label(ties_table, 8, row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                                row++;
                                right_team_cursor++;
                                tie_half_drawn = 0;
                                right_end_row = row;
                                continue;
                            }
                        }
                    }
                    if (right_label_kind == 2) {
                        right_nation = right_club->nation;
                        if (right_nation != 0) {
                            ((SearchEditSession *)&screens)->add_button(ties_table, 8, row, 48, navy_colour, 12, 1, light_grey_colour, right_club->nation->code, 2005, (s32)get_national_team(right_nation));
                        } else {
                            ((SearchEditSession *)&screens)->add_label(ties_table, 8, row, 48, navy_colour, 12, 1, light_grey_colour, 0);
                        }
                    } else {
                        ((SearchEditSession *)&screens)->add_label(ties_table, 8, row, 48, navy_colour, 12, 1, light_grey_colour, 0);
                    }
                    row++;
                    right_team_cursor++;
                    tie_half_drawn = 0;
                    right_end_row = row;
                }
            }
            row = left_end_row;
            if (left_end_row <= right_end_row) {
                row = right_end_row;
            }
            tie++;
        } while (tie < *(s16 *)(round_offset + (s32)stage->rounds + 26));
    }
    if (round_index < stage->field_ab || *(s8 *)(((s32 *)stage->round_ties)[round_index] + *(s16 *)(round_offset + (s32)stage->rounds + 26) * 53 - 1) == 3) {
        rounds_to_sum = round_index + 1;
        if (rounds_to_sum < stage->field_3c) {
            rounds_base = (char *)stage->rounds;
            if (*(s16 *)(round_offset + (s32)rounds_base + 111) != 140) {
                entrant_sum = 0;
                entrant_total = 0;
                if (round_index >= 0) {
                    round_count_address = (s32)(rounds_base + 28);
                    do {
                        next_round_address = round_count_address + 104;
                        entrant_sum += *(s16 *)round_count_address;
                        rounds_to_sum--;
                        round_count_address = next_round_address;
                    } while (rounds_to_sum != 0);
                    entrant_total = entrant_sum;
                }
                drawn_flags = (char *)allocate_zeroed(1, entrant_total);
                for (i = 0; i < *(s16 *)(round_offset + (s32)stage->rounds + 26); i++) {
                    left_unmarked_count = ((Cup2 *)stage)->get_tie_side_teams(round_index, i, 1, (u32)frame.out_teams_2);
                    right_unmarked_count = ((Cup2 *)stage)->get_tie_side_teams(round_index, i, 0, (u32)frame.out_teams);
                    if (left_unmarked_count > 0) {
                        left_mark_cursor = (s16 *)frame.out_teams_2;
                        do {
                            left_entrant_index = *left_mark_cursor;
                            if (left_entrant_index < entrant_total) {
                                *(s8 *)(left_entrant_index + (s32)drawn_flags) = 1;
                            }
                            left_mark_cursor++;
                            left_unmarked_count--;
                        } while (left_unmarked_count != 0);
                    }
                    if (right_unmarked_count > 0) {
                        right_mark_cursor = (s16 *)frame.out_teams;
                        do {
                            right_entrant_index = *right_mark_cursor;
                            if (right_entrant_index < entrant_total) {
                                *(s8 *)(right_entrant_index + (s32)drawn_flags) = 1;
                            }
                            right_mark_cursor++;
                            right_unmarked_count--;
                        } while (right_unmarked_count != 0);
                    }
                }
                if (entrant_total > 0) {
                    entrant_index = 0;
                    heading_drawn = 0;
                    do {
                        if (*(s8 *)((s32)drawn_flags + entrant_index) == 0 && *(s8 *)(stage->entrants + entrant_index * 6 + 5) == 0) {
                            if (heading_drawn == 0) {
                                row++;
                                format_text(text_buffer, cup_draw_view_text_8);
                                heading_right = get_text_width(3, text_buffer) + 115;
                                ((Display *)page_displays[current_page].display)->draw_text_box(1, 115, 0, heading_right, 0, 0, row, 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 0, 0, ties_table);
                                row++;
                                ((Display *)page_displays[current_page].display)->draw_text_box(1, 115, 0, heading_right, 0, 0, row, 0xc400, yellow_colour, 0, 0, 0, 0, 0, 0, 0, 0, ties_table);
                                row++;
                                heading_drawn = 1;
                            }
                            undrawn_label_kind = comp->team_tag_kind;
                            undrawn_club = (Club *)*(s32 *)(stage->entrants + entrant_index * 6);
                            if (undrawn_label_kind == 1) {
                                undrawn_division = undrawn_club->division;
                                if (undrawn_division != 0) {
                                    if (*(s32 *)((s32)competition_objects + undrawn_division->id * 4) != 0) {
                                        ((SearchEditSession *)&screens)->add_button(ties_table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, undrawn_division->code, 2000, (s32)undrawn_division);
                                        goto go_on_4;
                                    } else {
                                        ((SearchEditSession *)&screens)->add_label(ties_table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                                        goto go_on_4;
                                    }
                                }
                            }
                            if (undrawn_label_kind == 2) {
                                undrawn_nation = undrawn_club->nation;
                                if (undrawn_nation != 0) {
                                    ((SearchEditSession *)&screens)->add_button(ties_table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, undrawn_club->nation->code, 2005, (s32)get_national_team(undrawn_nation));
                                } else {
                                    ((SearchEditSession *)&screens)->add_label(ties_table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, 0);
                                }
                            } else {
                                ((SearchEditSession *)&screens)->add_label(ties_table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, 0);
                            }
                            go_on_4:;
                            if (is_managed_by_human(undrawn_club, 0, 1, 0, 0) != 0) {
                                ((SearchEditSession *)&screens)->add_button(ties_table, 2, row, 1, 0, 1, 3, yellow_colour, undrawn_club->short_name, 2005, (s32)undrawn_club);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(ties_table, 2, row, 1, 0, 1, 3, light_grey_colour, undrawn_club->short_name, 2005, (s32)undrawn_club);
                            }
                            row++;
                        }
                        entrant_index++;
                    } while (entrant_index < entrant_total);
                }
                free_memory((s32)drawn_flags);
            }
        }
    }
    last_drawn_tie = *(s16 *)last_drawn_tie_slot;
    screens.set_page_value(50, last_drawn_tie, 0);
    screens.set_page_value(51, tie_half_drawn, 0);
    if ((s16)toolbar_table != -1) {
        teams_left_to_draw = *(s16 *)(round_offset + (s32)stage->rounds + 26) * 2 - last_drawn_tie * 2 - 2;
        if (tie_half_drawn != 0) {
            teams_left_to_draw++;
        }
        format_text(text_buffer, cup_draw_view_text_9, teams_left_to_draw);
        if (get_current_language() != 5 && get_current_language() != 4 && get_current_language() != 2) {
            ((SearchEditSession *)&screens)->add_label(toolbar_table, 4, 0, 2, 0, 12, 1, cyan_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_label(toolbar_table, 3, 0, 2, 0, 12, 1, cyan_colour, text_buffer);
        }
    }
    if (screens.get_page_value(6) == -1) {
        screens.set_page_value(6, row, 0);
    }
    scroll_line = screens.get_page_value(6);
    if (ties_table != -1) {
        ((Area *)(page_displays[current_page].display + ties_table * 3057 + 4))->set_scroll_line(scroll_line);
    }
    screens.set_page_value(7, ties_table, 0);
}

// fn_00493ee0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 date_label[];
extern "C" u8 forward_link_format[];
extern "C" u8 back_link_format[];
extern "C" u8 comp_screens_source[];
extern "C" u8 results_by_date_view_text_1[];
extern "C" u8 message_text[];
extern "C" s32 fixture_manager;
extern "C" s32 game_date;
extern "C" s16 game_year;
extern "C" s16 grey_colour;
extern "C" s16 light_grey_colour;
extern "C" s16 yellow_colour;
extern "C" u8 left_button_down[];
extern "C" u8 screens[];
extern "C" u8 page_displays[];
extern "C" s16 current_page;
extern "C" u8 text_buffer[];
void draw_fixture_row_comp_screens(s32, s32, s32, s32);  // fn_0049db00
void format_stage_and_round(s32, s32, s32, s32, s32);  // fn_004bffc0
void sort_fixture_list(s32);  // fn_004c0520
s32 get_text_width(s32, s32);  // fn_005e5ad0
s32 get_font_height(s32);  // fn_005e5cd0
void show_message(s32, s32, s32);  // fn_005e8290
void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s32);  // fn_0054c5b0
};
struct T {
    void set_scroll_line(s32);  // fn_00403320
    Date copy_date(s32);  // fn_00417c10
    s32 is_stage_round_available(s32, s32);  // fn_0048d410
    void format_long_weekday_date(s32, s32, s32);  // fn_0054ba20
    void format_long_day_month(s32, s32, s32);  // fn_0054bef0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s16 collect_fixtures_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s8, s8, s8, s8);  // fn_005acee0
    s32 next_item();  // fn_0068d1b0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
};
#pragma pack(1)

void draw_results_by_date_view(s32 stage, s32 top, s32 bottom)  // fn_00493ee0
{
    struct Frame {
        u8 unused_0[7];
        s8 part_7;
        s32 shown_year;
        s32 row_number;
        u8 unused_10[8];
        s32 shown_day;
        s32 next_year;
        char text_20[8];
        char fixture_columns[9];
        u8 unused_31[3];
        s32 next_day;
        s32 previous_day;
        u8 unused_3c[544];
        char date_word_text[2000];
        u8 unused_a2c[12];
    } frame;
    u32 fixture_lines[2];
    u32 visible_lines[2];










    s32 next_fixture;
    s32 one_value;
    List scratch_list;
    *(s8 *)frame.fixture_columns = 3;
    *(s8 *)(frame.fixture_columns + 1) = 2;
    *(s8 *)(frame.fixture_columns + 2) = 18;
    *(s8 *)(frame.fixture_columns + 3) = 1;
    *(s8 *)(frame.fixture_columns + 4) = 4;
    *(s8 *)(frame.fixture_columns + 5) = 1;
    *(s8 *)(frame.fixture_columns + 6) = 18;
    *(s8 *)(frame.fixture_columns + 7) = 2;
    *(s8 *)(frame.fixture_columns + 8) = 3;
    if (stage == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)comp_screens_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2805);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        *&frame.shown_day = ((T *)(u32)screens)->get_page_value(17);
        *&frame.shown_year = ((T *)(u32)screens)->get_page_value(18);
        *&frame.previous_day = ((T *)(u32)screens)->get_page_value(19);
        *(s32 *)frame.text_20 = ((T *)(u32)screens)->get_page_value(20);
        *&frame.next_day = ((T *)(u32)screens)->get_page_value(21);
        *&frame.next_year = ((T *)(u32)screens)->get_page_value(22);
        *(s32 *)(frame.text_20 + 4) = ((T *)(u32)screens)->get_page_value(23);
        if (*(s32 *)(frame.text_20 + 4) == 0) {
            if (*(s16 *)&frame.shown_year == 0) {
                s16 current_year = game_year;
                *&frame.shown_day = game_date;
                *(s16 *)&frame.shown_year = current_year;
            }
            s32 fixture_list = (u32)new ListObject();
            *(s32 *)(frame.text_20 + 4) = fixture_list;
            ((T *)(u32)screens)->set_page_value(23, fixture_list, 0);
            one_value = 1;
            Competition *competition = (Competition *)((s32)((Comp *)stage)->competition);
            *&frame.part_7 = 0;
            if (((T *)fixture_manager)->collect_fixtures_in_window((u32)&frame.shown_year, (u32)&frame.shown_day, (u32)&frame.part_7, 1, competition->id, -1, -1, -1, -1, -1, -1, -1, -2, fixture_list, 0, -2, -1, 1) == 0) {
                *&frame.shown_year = 1;
            } else {
                sort_fixture_list(fixture_list);
            }
            ((T *)(u32)screens)->set_page_value(17, (u16)*&frame.shown_day, 0);
            ((T *)(u32)screens)->set_page_value(18, (u16)*&frame.shown_year, 0);
        } else {
            one_value = 1;
        }
        if (*(s16 *)&frame.shown_year == (s16)one_value) {
            *(s8 *)&visible_lines = (bottom - top - 16) / get_font_height(3);
            format_text((u32)text_buffer, (u32)results_by_date_view_text_1);
            draw_formatted_cell(110, top, 780, bottom, 2, 0, (u8)*(s32 *)&visible_lines, 3, light_grey_colour, (u32)text_buffer, 0);
        } else {
            if (*(s16 *)frame.text_20 == 0) {
                Date previous_date(*&frame.shown_day, *&frame.shown_year);
                ((T *)(u32)(u8 *)&previous_date)->copy_date((u32)&(((T *)(u32)(u8 *)&previous_date)->subtract_days_from_date(one_value)));
                *&frame.previous_day = *(s32 *)&previous_date;
                Competition *earlier_competition = (Competition *)((s32)((Comp *)stage)->competition);
                *(s32 *)frame.text_20 = *(s32 *)((u8 *)&previous_date + 2);
                *&frame.part_7 = 2;
                if (((T *)fixture_manager)->collect_fixtures_in_window((u32)frame.text_20, (u32)&frame.previous_day, (u32)&frame.part_7, 0, earlier_competition->id, -1, -1, -1, -1, -1, -1, -1, -1, (u32)(u8 *)&scratch_list, 0, -2, -1, one_value) == 0) {
                    *(s32 *)frame.text_20 = one_value;
                }
                ((T *)(u32)screens)->set_page_value(19, (u16)*&frame.previous_day, 0);
                ((T *)(u32)screens)->set_page_value(20, (u16)*(s32 *)frame.text_20, 0);
            }
            if (*(s16 *)&frame.next_year == 0) {
                Date next_date(*&frame.shown_day, *&frame.shown_year);
                ((T *)(u32)(u8 *)&next_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&next_date)->add_days_to_date(one_value)));
                *&frame.next_day = *(s32 *)&next_date;
                Competition *later_competition = (Competition *)((s32)((Comp *)stage)->competition);
                *&frame.next_year = *(s32 *)((u8 *)&next_date + 2);
                *&frame.part_7 = 0;
                if (((T *)fixture_manager)->collect_fixtures_in_window((u32)&frame.next_year, (u32)&frame.next_day, (u32)&frame.part_7, one_value, later_competition->id, -1, -1, -1, -1, -1, -1, -1, -1, (u32)(u8 *)&scratch_list, 0, -2, -1, one_value) == 0) {
                    *&frame.next_year = one_value;
                }
                ((T *)(u32)screens)->set_page_value(21, (u16)*&frame.next_day, 0);
                ((T *)(u32)screens)->set_page_value(22, (u16)*&frame.next_year, 0);
            }
            s16 button_area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, top, 360, top + 20, 2, 0, one_value, 0, one_value, 0, -1);
            format_text((u32)frame.date_word_text, (u32)date_label);
            print_to_text((u32)text_buffer, (u32)back_link_format, (u32)frame.date_word_text);
            if (*(u16 *)frame.text_20 > (u16)one_value) {
                ((T *)(u32)screens)->add_button(button_area, 0, 0, 48, grey_colour, 12, one_value, light_grey_colour, (u32)text_buffer, 16, 0);
            } else {
                ((T *)(u32)screens)->add_label(button_area, 0, 0, 48, grey_colour, 44, one_value, light_grey_colour, (u32)text_buffer);
            }
            format_text((u32)frame.date_word_text, (u32)date_label);
            print_to_text((u32)text_buffer, (u32)forward_link_format, (u32)frame.date_word_text);
            if (*(u16 *)&frame.next_year > (u16)one_value) {
                ((T *)(u32)screens)->add_button(button_area, one_value, 0, 48, grey_colour, 12, one_value, light_grey_colour, (u32)text_buffer, 17, 0);
            } else {
                ((T *)(u32)screens)->add_label(button_area, one_value, 0, 48, grey_colour, 44, one_value, light_grey_colour, (u32)text_buffer);
            }
            top += 25;
            if (*(s16 *)&frame.shown_year == game_year) {
                Date heading_date(*&frame.shown_day, *&frame.shown_year);
                ((T *)(u32)(u8 *)&heading_date)->format_long_day_month((u32)text_buffer, 2000, 255);
            } else {
                ;
                ((T *)(u32)(u8 *)(u32)&(Date(*&frame.shown_day, *&frame.shown_year)))->format_long_weekday_date((u32)text_buffer, 2000, 255);
            }
            ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, one_value);
            s32 list_top = top + 40;
            *(s8 *)&fixture_lines = (bottom - list_top - 16) / get_font_height(3);
            s32 list_area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->create_area(110, list_top, 780, bottom, 9, (u32)frame.fixture_columns, *(s32 *)&fixture_lines, 0, 2, 0, -1);
            s32 list_address = *(s32 *)(frame.text_20 + 4);
            *&frame.row_number = 0;
            s32 previous_fixture = 0;
            *(s32 *)(list_address + 10) = *(s32 *)(list_address + 2);
            s32 fixture = ((T *)list_address)->next_item();
            if (fixture != 0) {
                do {
                    if ((previous_fixture == 0 || *(s16 *)(fixture + 50) != *(s16 *)(previous_fixture + 50) || *(s16 *)(fixture + 48) != *(s16 *)(previous_fixture + 48)) && (*(s16 *)(fixture + 50) != 0 || *(s16 *)(fixture + 48) != 0)) {
                        if (previous_fixture != 0) {
                            ((T *)(u32)screens)->add_label(list_area, 0, *&frame.row_number, 1, 0, 1, 1, light_grey_colour, 0);
                            *&frame.row_number += 1;
                        }
                        format_stage_and_round(*(s16 *)(fixture + 50), *(s16 *)(fixture + 48), (u32)text_buffer, 2000, 0);
                        s32 label_right = get_text_width(3, (u32)text_buffer) + 115;
                        if (label_right >= 753) {
                            label_right = 753;
                        }
                        if (((T *)stage)->is_stage_round_available(*(s8 *)(fixture + 66), *(s16 *)(fixture + 52)) != 0) {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 115, 0, label_right, 0, 0, *&frame.row_number, 1, 0, 0, 1, 3, yellow_colour, (u32)text_buffer, 0, 18, *(s16 *)(fixture + 52) + *(s8 *)(fixture + 66) * 1000 + 1000, list_area);
                        } else {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, label_right, 0, 0, *&frame.row_number, 1, 0, 0, 1, 3, yellow_colour, (u32)text_buffer, 0, 0, 0, list_area);
                        }
                        s16 heading_colour = yellow_colour;
                        s32 heading_row = *&frame.row_number += 1;
                        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, label_right, 0, 0, heading_row, 0xc400, heading_colour, 0, 0, 0, 0, 0, 0, 0, 0, list_area);
                        *&frame.row_number += 1;
                    }
                    draw_fixture_row_comp_screens(fixture, list_area, (u32)&frame.row_number, 19);
                    next_fixture = ((T *)*(s32 *)(frame.text_20 + 4))->next_item();
                    previous_fixture = fixture;
                    fixture = next_fixture;
                } while (next_fixture != 0);
            }
            s32 scroll_line = ((T *)(u32)screens)->get_page_value(24);
            s32 display_slot_address = (u32)page_displays + current_page * 768;
            if ((s16)list_area != -1) {
                ((T *)((s16)list_area * 3057 + *(s32 *)display_slot_address + 4))->set_scroll_line(scroll_line);
            }
            ((T *)(u32)screens)->set_page_value(25, (s16)list_area, 0);
        }
    }
}

// fn_004947a0 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_formatted_cell(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);  // fn_005ed070
}
void before() {}

void draw_schedule_view(Comp *stage, s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[6];
        u8 row_data[6];
        s32 part_c;
        u8 unused_2[548];
        char out[2000];
        u8 unused_3[12];
    } frame;
    s16 list;
    s32 scroll_position;
    s32 visible_rows;
    s32 row_count;
    s32 index;
    s32 first_stage;
    s32 entry;
    ScheduledDate *dates;
    s32 previous_entry;
    s32 round_id;
    s16 round_id_2;
    s32 name_id;
    s32 group_id;
    s32 previous_round_id;
    s32 previous_name_id;
    row_count = 0;
    *(s8 *)frame.row_data = 1;
    *(s8 *)&frame.row_data[1] = 4;
    if (stage == 0) {
        REPORT_ERROR(comp_screens_source, 3108);
    } else {
        dates = (ScheduledDate *)screens.get_page_value(26);
        frame.part_c = screens.get_page_value(27);
        if (stage->field_45 == 0) {
            *(s8 *)&frame.row_data[2] = (bottom - top - 16) / here::get_font_height(3);
            format_text(text_buffer, competition_table_view_text_1);
            here::draw_formatted_cell(110, top, 780, bottom, 2, 0, frame.row_data[2], 3, light_grey_colour, (u32)text_buffer, 0);
        } else {
            if (dates == 0) {
                dates = stage->collect_match_dates((u32)&frame.part_c);
                screens.set_page_value(26, (s32)dates, 0);
                screens.set_page_value(27, frame.part_c, 0);
            }
            *(s8 *)&frame.row_data[2] = (bottom - top - 16) / here::get_font_height(3);
            list = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 2, (char *)frame.row_data, *(s8 *)&frame.row_data[2], 0, 1, 0, -1);
            if (frame.part_c > 0) {
                entry = (s32)&dates->year;
                previous_round_id = -1;
                previous_name_id = -1;
                previous_entry = 0;
                for (index = 0; index < frame.part_c; index++, entry += 20) {
                    name_id = *(s16 *)(entry + 2);
                    round_id_2 = *(s16 *)(entry + 4);
                    round_id = round_id_2;
                    group_id = get_stage_group_name_id(name_id);
                    if (group_id > -1) {
                        name_id = group_id;
                    }
                    if (previous_entry != 0 && *(s16 *)(entry - 2) == *(s16 *)(previous_entry + 12) && *(s16 *)entry == *(s16 *)(previous_entry + 14) && name_id == previous_name_id && round_id == previous_round_id) {
                        continue;
                    }
                    if (name_id == 0 && round_id_2 == 0) {
                        if (has_club_league_table(stage->competition->id) != 0) {
                            format_text(frame.out, schedule_view_text_1, *(s32 *)(entry - 10) + 1);
                        } else {
                            strcpy(frame.out, stage->competition->short_name);
                        }
                    } else {
                        format_stage_and_round(name_id, round_id, frame.out, 2000, 0);
                    }
                    {
                        {
                            Date date(*(s16 *)(entry - 2), *(s16 *)entry);
                            date.format_short_weekday_date(text_buffer, 2000, 255);
                        }
                        previous_entry = entry - 14;
                        ((SearchEditSession *)&screens)->add_button(list, 0, row_count, 48, navy_colour, 12, 1, light_grey_colour, text_buffer, 20, previous_entry);
                        if (stage->is_stage_round_available(*(s32 *)previous_entry, *(s32 *)(entry - 10)) != 0) {
                            print_to_text(text_buffer, text_format, frame.out);
                            first_stage = stage->find_first_stage_of_group(*(s32 *)previous_entry);
                            ((SearchEditSession *)&screens)->add_button(list, 1, row_count, 2, 0, 1, 2, light_grey_colour, text_buffer, 21, *(s32 *)(entry - 10) + first_stage * 1000 + 1000);
                        } else {
                            print_to_text(text_buffer, text_format, frame.out);
                            ((SearchEditSession *)&screens)->add_label(list, 1, row_count, 2, 0, 1, 2, silver_colour, text_buffer);
                        }
                        row_count++;
                    }
                    previous_name_id = name_id;
                    previous_round_id = round_id;
                }
            }
            visible_rows = (u8)*(s32 *)&frame.row_data[2];
            if (row_count < visible_rows) {
                do {
                    ((SearchEditSession *)&screens)->add_label(list, 0, row_count, 2, 0, 1, 2, light_grey_colour, 0);
                    ((SearchEditSession *)&screens)->add_label(list, 1, row_count, 2, 0, 1, 2, light_grey_colour, 0);
                    row_count++;
                } while (row_count < visible_rows);
            }
            scroll_position = screens.get_page_value(28);
            if (list != -1) {
                ((Area *)(page_displays[current_page].display + list * 3057 + 4))->set_scroll_line(scroll_position);
            }
            screens.set_page_value(29, list, 0);
        }
    }
}

// fn_00494c60 plays
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
}

void draw_seedings_view(Comp *comp, s32 top, s32 bottom)
{
    s16 slot_count;
    s8 column;
    s8 *seed_flag_pointer;
    s16 team_total = comp->entrant_record_count;
    s16 seeded_count = 0;
    seeded_count = 0;
    if (team_total > 0) {
        seed_flag_pointer = &comp->entry_records->seeding;
        s32 count = team_total;
        do {
            if (*seed_flag_pointer != 0) {
                seeded_count++;
            }
            seed_flag_pointer += 6;
            count--;
        } while (count != 0);
    }
    s8 rows_per_column = (bottom - top) / here::get_font_height(3);
    if (seeded_count <= rows_per_column * 2) {
        slot_count = rows_per_column * 2;
    } else {
        slot_count = (seeded_count + 1) / 2 * 2;
    }
    s16 table_id = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 4, 0, rows_per_column, 0, 0, 0, -1);
    s16 slot = 0;
    s8 row = 0;
    s16 team_index = 0;
    s32 slots_drawn = 0;
    if (slot_count > 0) {
        s16 slot_total = slot_count;
        while (1) {
            s16 team_end = comp->entrant_record_count;
            if (team_index < team_end) {
                EntrantList *entry_records = comp->entry_records;
                do {
                    if (*(s8 *)((s32)entry_records + team_index * 6 + 4) != 0) {
                        break;
                    }
                    team_index++;
                } while (team_index < team_end);
            }
            s32 half_slots = slot_total / 2;
            if (slots_drawn < half_slots) {
                column = 0;
            } else {
                column = 2;
                row -= half_slots;
            }
            if (team_index < team_end) {
                s32 entry_offset = team_index * 6;
                print_to_text(text_buffer, text_format, *(s32 *)((s32)comp->entry_records + entry_offset) + 56);
                if (is_managed_by_human((Club *)*(s32 *)((s32)comp->entry_records + entry_offset), 0, 1, 0, 0) != 0) {
                    ((SearchEditSession *)&screens)->add_button(table_id, column, row, 2, 0, 1, 3, yellow_colour, text_buffer, 2005, *(s32 *)((s32)comp->entry_records + entry_offset));
                } else {
                    ((SearchEditSession *)&screens)->add_button(table_id, column, row, 2, 0, 1, 3, light_grey_colour, text_buffer, 2005, *(s32 *)((s32)comp->entry_records + entry_offset));
                }
                u32 seed_text_index = *(s8 *)((s32)comp->entry_records + entry_offset + 4) - 3;
                switch ((s32)seed_text_index) {
                case 0:
                    format_text(text_buffer, seedings_view_text_1);
                    break;
                case 4:
                    format_text(text_buffer, seedings_view_text_2);
                    break;
                case 5:
                    format_text(text_buffer, seedings_view_text_3);
                    break;
                case 1:
                    format_text(text_buffer, seedings_view_text_4);
                    break;
                case 2:
                    format_text(text_buffer, seedings_view_text_5);
                    break;
                case 7:
                    format_text(text_buffer, seedings_view_text_6);
                    break;
                case 8:
                    format_text(text_buffer, seedings_view_text_7);
                    break;
                case 9:
                    format_text(text_buffer, seedings_view_text_8);
                    break;
                default:
                    text_buffer[0] = 0;
                    break;
                }
                s8 seed_kind = *(s8 *)((s32)comp->entry_records + entry_offset + 4);
                if (seed_kind == 4) {
                    ((SearchEditSession *)&screens)->add_button(table_id, column + 1, row, 2, 0, 12, 2, yellow_colour, text_buffer, 2000, (s32)&competitions[INTER_TOTO_CUP]);
                } else if (seed_kind == 5) {
                    ((SearchEditSession *)&screens)->add_button(table_id, column + 1, row, 2, 0, 12, 2, yellow_colour, text_buffer, 2000, (s32)&competitions[EUROPEAN_CHAMPIONS_CUP]);
                } else {
                    ((SearchEditSession *)&screens)->add_label(table_id, column + 1, row, 2, 0, 12, 2, yellow_colour, text_buffer);
                }
            } else {
                ((SearchEditSession *)&screens)->add_label(table_id, column, row, 2, 0, 1, 2, light_grey_colour, 0);
                ((SearchEditSession *)&screens)->add_label(table_id, column + 1, row, 2, 0, 1, 2, light_grey_colour, 0);
            }
            s16 next_slot = slot + 1;
            row = next_slot;
            slots_drawn++;
            team_index++;
            if (next_slot >= slot_count) {
                break;
            }
            slot_total = slot_count;
            slot = next_slot;
        }
    }
}

// fn_00495050 plays
SLOT(13, V34_0, void, (s32));
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void print_to_text(s32, s32, ...) throw();  // fn_00944c9f
}

void draw_average_points_view(Comp *comp, s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 stage_menu;
        char row_data[8];
        char row_data_2[8];
    } frame;
    Comp *stage;
    s32 selected_stage;
    s8 page_value;
    s16 index;
    s32 position;
    s32 column;
    s16 list;
    s32 row_offset;
    s32 total_played;
    s8 season_columns;
    s32 total_points;
    s32 average_table_address;
    s32 club_offset;
    s32 club_index;
    s32 column_2;
    s32 count;
    s32 count_2;
    s8 last_column;
    s8 rows;
    s8 stage_index;
    Comp *stage_2;
    s32 last_stage_index;
    s32 count_4;
    s8 count_3;
    StageList *stages;
    frame.row_data_2[0] = 2;
    frame.row_data_2[1] = 10;
    frame.row_data_2[2] = 4;
    frame.row_data_2[3] = 4;
    frame.row_data_2[4] = 4;
    frame.row_data_2[5] = 4;
    frame.row_data_2[6] = 4;
    frame.row_data_2[7] = 4;
    frame.row_data[0] = 2;
    frame.row_data[1] = 10;
    frame.row_data[2] = 4;
    frame.row_data[3] = 4;
    frame.row_data[4] = 4;
    frame.row_data[5] = 4;
    frame.row_data[6] = 4;
    frame.stage_menu = -1;
    page_value = screens.get_page_value(42);
    selected_stage = (u8)page_value;
    if (page_value > comp->last_stage_index || page_value > -1 && ((Comp *)((s32 *)comp->stages)[page_value])->average_table == 0) {
        selected_stage = 255;
    }
    ((V34_0 *)comp)->call(0);
    last_stage_index = comp->last_stage_index;
    count_3 = 0;
    stage = comp;
    if (last_stage_index >= 0) {
        stages = comp->stages;
        count_4 = 0;
        do {
            if (*(s32 *)(((s32 *)stages)[count_4] + 24) != 0) {
                stage_index = -1;
                if (last_stage_index >= -1) {
                    do {
                        if (stage_index == -1) {
                            stage_2 = comp;
                        } else {
                            stage_2 = (Comp *)((s32 *)comp->stages)[stage_index];
                        }
                        if (stage_2->average_table != 0) {
                            add_stage_menu_item((u32)&frame.stage_menu, 655, top, 780, top + 20, average_points_view_text_1, stage_2->competition_name_id, 0, stage_index, 0);
                        }
                        stage_index++;
                    } while (stage_index <= comp->last_stage_index);
                }
                top += 25;
                is_record_list_shown = 1;
                if ((s8)selected_stage == -1) {
                    stage = comp;
                } else {
                    stage = (Comp *)((s32 *)comp->stages)[(s8)selected_stage];
                }
                format_stage_name(text_buffer, 2000, stage->competition_name_id, 0);
                screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
                top += 40;
                break;
            }
            count_3++;
            count_4 = count_3;
        } while (count_4 <= last_stage_index);
    }
    rows = (bottom - top) / here::get_font_height(3);
    if (*(s8 *)(stage->average_table + 18) != -1) {
        season_columns = 3;
        list = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 8, (char *)frame.row_data_2, rows, 0, 2, 0, -1);
    } else {
        season_columns = 2;
        list = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 7, (char *)frame.row_data, rows, 0, 2, 0, -1);
    }
    last_column = season_columns - 1;
    column_2 = 2;
    column_2 = 2;
    if (last_column >= 0) {
        count_2 = last_column;
        count = count_2 + 1;
        do {
            format_text(text_buffer, average_points_view_text_2, *(u16 *)(comp->average_table + 8) - count_2, *(u16 *)(comp->average_table + 8) - count_2 + 1);
            ((SearchEditSession *)&screens)->add_label(list, column_2++, 0, 48, grey_colour, 12, 2, light_grey_colour, text_buffer);
            count_2--;
            count--;
        } while (count != 0);
    }
    format_text(text_buffer, average_points_view_text_3, empty_text);
    ((SearchEditSession *)&screens)->add_label(list, column_2++, 0, 48, grey_colour, 12, 2, light_grey_colour, text_buffer);
    format_text(text_buffer, average_points_view_text_4, empty_text);
    ((SearchEditSession *)&screens)->add_label(list, column_2, 0, 48, grey_colour, 12, 2, light_grey_colour, text_buffer);
    format_text(text_buffer, average_points_view_text_5, empty_text);
    ((SearchEditSession *)&screens)->add_label(list, column_2 + 1, 0, 48, grey_colour, 12, 2, light_grey_colour, text_buffer);
    position = 1;
    for (index = 0; index < stage->average_count; index++) {
        row_offset = index * 19;
        club_index = *(s32 *)(stage->average_table + row_offset);
        if (club_index != -1) {
            here::print_to_text((u32)text_buffer, (u32)number_format, position);
            ((SearchEditSession *)&screens)->add_label(list, 0, position, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
            club_offset = club_index * 581;
            if (is_managed_by_human((Club *)(club_offset + (s32)clubs), 0, 1, 0, 0) != 0) {
                here::print_to_text((u32)text_buffer, (u32)text_format, (s32)&clubs->short_name[club_offset]);
                ((SearchEditSession *)&screens)->add_button(list, 1, position, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, club_offset + (s32)clubs);
            } else {
                here::print_to_text((u32)text_buffer, (u32)text_format, (s32)&clubs->short_name[club_offset]);
                ((SearchEditSession *)&screens)->add_button(list, 1, position, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, club_offset + (s32)clubs);
            }
            here::print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(stage->average_table + row_offset + 10));
            ((SearchEditSession *)&screens)->add_label(list, 2, position, 1, 0, 12, 2, cyan_colour, text_buffer);
            here::print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(stage->average_table + row_offset + 13));
            column = 4;
            ((SearchEditSession *)&screens)->add_label(list, 3, position, 1, 0, 12, 2, cyan_colour, text_buffer);
            average_table_address = (s32)&stage->average_table;
            if (season_columns == 3) {
                here::print_to_text((u32)text_buffer, (u32)number_format, *(s16 *)(*(s32 *)average_table_address + row_offset + 16));
                column = 5;
                ((SearchEditSession *)&screens)->add_label(list, 4, position, 1, 0, 12, 2, cyan_colour, text_buffer);
                total_points = *(s16 *)(stage->average_table + row_offset + 16) + *(s16 *)(stage->average_table + row_offset + 13) + *(s16 *)(stage->average_table + row_offset + 10);
            } else {
                total_points = *(s16 *)(*(s32 *)average_table_address + row_offset + 13) + *(s16 *)(*(s32 *)average_table_address + row_offset + 10);
            }
            here::print_to_text((u32)text_buffer, (u32)number_format, total_points);
            ((SearchEditSession *)&screens)->add_label(list, column++, position, 1, 0, 12, 2, cyan_colour, text_buffer);
            if (season_columns == 3) {
                total_played = *(s8 *)(stage->average_table + row_offset + 18) + *(s8 *)(stage->average_table + row_offset + 15) + *(s8 *)(stage->average_table + row_offset + 12);
            } else {
                total_played = *(s8 *)(stage->average_table + row_offset + 15) + *(s8 *)(stage->average_table + row_offset + 12);
            }
            here::print_to_text((u32)text_buffer, (u32)number_format, total_played);
            ((SearchEditSession *)&screens)->add_label(list, column, position, 1, 0, 12, 2, yellow_colour, text_buffer);
            here::print_to_text((u32)text_buffer, (u32)average_points_view_text_6, *(float *)(stage->average_table + row_offset + 4));
            ((SearchEditSession *)&screens)->add_label(list, column + 1, position, 48, dark_purple_colour, 12, 2, yellow_colour, text_buffer);
            position++;
        }
    }
}

// fn_004956e0 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
}

void draw_team_stats_view(Comp *comp, s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 page_value;
        u8 unused_2[4];
        char text_c[12];
        char out[200];
        char text[2000];
    } frame;
    s16 list;
    s32 page_value_2;
    s32 index;
    s32 row;
    s32 place_number;
    Row118 *stat_rows;
    Club *club;
    s32 stat_club_index;
    Nation *nation;
    s32 top_2;
    s32 stat;
    s16 area;
    s32 result;
    s8 stat_kind;
    frame.text_c[0] = 2;
    frame.text_c[1] = 12;
    frame.text_c[2] = 10;
    frame.text_c[3] = 3;
    frame.text_c[4] = screens.get_page_value(35);
    stat_rows = (Row118 *)screens.get_page_value(36);
    frame.page_value = screens.get_page_value(37);
    format_text(text_buffer, view_label_2);
    stat = 1;
    result = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    area = result;
    stat_kind = frame.text_c[4];
    is_record_list_shown = 1;
    *(s32 *)&frame.text_c[8] = result;
    do {
        comp->statistics->get_club_stat_name(stat, frame.out, 200);
        print_to_text(text_buffer, leading_space_format, frame.out);
        if (stat == stat_kind) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 22, stat, area);
            strcpy(frame.text, scratch_text_buffer);
            area = *(s32 *)&frame.text_c[8];
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 22, stat, area);
        }
        stat++;
    } while (stat <= 17);
    top += 25;
    screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, frame.text, 1);
    top_2 = top + 40;
    frame.text_c[8] = (bottom - top_2 - 16) / here::get_font_height(3);
    list = ((Display *)page_displays[current_page].display)->create_area(110, top_2, 780, bottom, 4, (char *)frame.text_c, *(s32 *)&frame.text_c[8], 0, 2, 0, -1);
    row = 0;
    if (stat_rows == 0) {
        stat_rows = comp->statistics->get_sorted_club_records(*(s32 *)&frame.text_c[4], (u32)&frame.page_value, 75);
        screens.set_page_value(36, (s32)stat_rows, 0);
        screens.set_page_value(37, frame.page_value, 0);
    }
    if (stat_rows != 0) {
        for (index = 0; index < frame.page_value; index = index + 1, stat_rows = stat_rows + 1) {
            stat_club_index = stat_rows->field_0;
            if (stat_club_index != -1) {
                place_number = row + 1;
                club = &clubs[stat_club_index];
                ((SearchEditSession *)&screens)->add_label(list, 0, row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(place_number, -1));
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    print_to_text(text_buffer, text_format, club->name);
                    ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, yellow_colour, text_buffer, 2005, (s32)club);
                } else {
                    print_to_text(text_buffer, text_format, club->name);
                    ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, light_grey_colour, text_buffer, 2005, (s32)club);
                }
                if (comp->team_tag_kind == 2) {
                    nation = club->nation;
                    if (nation != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 2, row, 1, 0, 1, 2, yellow_colour, club->nation->short_name, 2005, (s32)get_national_team(nation));
                    }
                }
                comp->statistics->format_club_record_stat(stat_rows, *(s32 *)&frame.text_c[4], text_buffer, 2000, 1);
                ((SearchEditSession *)&screens)->add_label(list, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                row = place_number;
            }
        }
    }
    page_value_2 = screens.get_page_value(38);
    if (list != -1) {
        ((Area *)(page_displays[current_page].display + list * 3057 + 4))->set_scroll_line(page_value_2);
    }
    screens.set_page_value(39, list, 0);
}

// fn_00495bc0 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
}

void draw_player_stats_view(Comp *comp, s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 page_value;
        u8 unused_2[4];
        char text_c[12];
        char arguments[200];
        char out[200];
        char out_2[2000];
    } frame;
    s16 list;
    s32 page_value_2;
    s32 i;
    s32 row;
    s32 row_number;
    PlayerCompetitionTally *stat_entry;
    PlayerCompetitionTally *stat_rows;
    Club *club;
    Person *person;
    s32 stat_person_id;
    Club *club_2;
    Nation *nation;
    Nation *nation_2;
    s8 position_filter;
    s32 top_2;
    s16 area;
    s16 black_colour_2;
    s16 yellow_colour_2;
    s16 yellow_colour_3;
    s16 dark_green_colour_2;
    s16 black_colour_3;
    s16 dark_green_colour_3;
    s16 black_colour_4;
    s16 yellow_colour_4;
    s32 stat;
    s16 area_2;
    s32 result;
    s8 stat_kind;
    frame.text_c[0] = 2;
    frame.text_c[1] = 12;
    frame.text_c[2] = 10;
    frame.text_c[3] = 3;
    frame.text_c[4] = screens.get_page_value(30);
    position_filter = screens.get_page_value(54);
    stat_rows = (PlayerCompetitionTally *)screens.get_page_value(31);
    frame.page_value = screens.get_page_value(32);
    format_text(text_buffer, view_label_2);
    stat = 1;
    result = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    area_2 = result;
    stat_kind = frame.text_c[4];
    is_record_list_shown = 1;
    *(s32 *)&frame.text_c[8] = result;
    do {
        comp->statistics->get_team_match_stat_name(stat, frame.out, 200);
        print_to_text(text_buffer, leading_space_format, frame.out);
        if (stat == stat_kind) {
            ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 23, stat, area_2);
            strcpy(frame.arguments, scratch_text_buffer);
            area_2 = *(s32 *)&frame.text_c[8];
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 23, stat, area_2);
        }
        stat++;
    } while (stat <= 17);
    format_text(text_buffer, filter_label);
    area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(655, top, 780, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    strcpy(frame.out_2, frame.arguments);
    format_text(text_buffer, player_stats_view_text_1, empty_text);
    black_colour_4 = black_colour;
    yellow_colour_4 = yellow_colour;
    if (position_filter == 1) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour_4, 1, 1, black_colour_4, text_buffer, 0, 27, 1, area);
        format_text(frame.out_2, player_stats_view_text_2, frame.arguments);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour_4, 1, 1, black_colour_4, text_buffer, 0, 27, 1, area);
    }
    format_text(text_buffer, player_stats_view_text_3, empty_text);
    black_colour_3 = black_colour;
    dark_green_colour_3 = dark_green_colour;
    if (position_filter == 4) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_3, yellow_colour, 1, 1, black_colour_3, text_buffer, 0, 27, 4, area);
        format_text(frame.out_2, player_stats_view_text_4, frame.arguments);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_3, yellow_colour, 1, 1, black_colour_3, text_buffer, 0, 27, 4, area);
    }
    format_text(text_buffer, player_stats_view_text_5, empty_text);
    yellow_colour_3 = yellow_colour;
    dark_green_colour_2 = dark_green_colour;
    if (position_filter == 16) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_2, yellow_colour_3, 1, 1, black_colour, text_buffer, 0, 27, 16, area);
        format_text(frame.out_2, player_stats_view_text_6, frame.arguments);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_2, yellow_colour_3, 1, 1, black_colour, text_buffer, 0, 27, 16, area);
    }
    format_text(text_buffer, player_stats_view_text_7, empty_text);
    black_colour_2 = black_colour;
    yellow_colour_2 = yellow_colour;
    if (position_filter == 64) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour_2, 1, 1, black_colour_2, text_buffer, 0, 27, 64, area);
        format_text(frame.out_2, player_stats_view_text_8, frame.arguments);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour_2, 1, 1, black_colour_2, text_buffer, 0, 27, 64, area);
    }
    format_text(text_buffer, player_stats_view_text_9, empty_text);
    if (position_filter == -1) {
        ((Display *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, -1, area);
    } else {
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, -1, area);
    }
    top += 25;
    screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, frame.out_2, 1);
    top_2 = top + 40;
    frame.text_c[8] = (bottom - top_2 - 16) / here::get_font_height(3);
    list = ((Display *)page_displays[current_page].display)->create_area(110, top_2, 780, bottom, 4, (char *)frame.text_c, *(s32 *)&frame.text_c[8], 0, 2, 0, -1);
    row = 0;
    if (stat_rows == 0) {
        stat_rows = comp->statistics->get_sorted_player_records(*(s32 *)&frame.text_c[4], (u32)&frame.page_value, 75, position_filter);
        screens.set_page_value(31, (s32)stat_rows, 0);
        screens.set_page_value(32, frame.page_value, 0);
    }
    if (stat_rows != 0) {
        stat_entry = stat_rows;
        for (i = 0; i < frame.page_value; i = i + 1, stat_entry = stat_entry + 1) {
            stat_person_id = stat_entry->person_id;
            if (stat_person_id != -1) {
                row_number = row + 1;
                person = &persons[stat_person_id];
                ((SearchEditSession *)&screens)->add_label(list, 0, row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(row_number, -1));
                if (comp->team_tag_kind == 4) {
                    nation_2 = person->nation;
                    if (nation_2 != 0 && is_managed_by_human(get_national_team(nation_2), 0, 1, 0, 0) != 0) {
                        format_person_name(person, frame.out_2, 2000, 1);
                        print_to_text(text_buffer, text_format, frame.out_2);
                        ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, yellow_colour, text_buffer, 2007, (s32)person);
                    } else {
                        format_person_name(person, frame.out_2, 2000, 1);
                        print_to_text(text_buffer, text_format, frame.out_2);
                        ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, light_grey_colour, text_buffer, 2007, (s32)person);
                    }
                    nation = person->nation;
                    if (nation != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 2, row, 1, 0, 1, 2, yellow_colour, person->nation->short_name, 2005, (s32)get_national_team(nation));
                    }
                } else {
                    club_2 = person->club;
                    if (club_2 != 0 && is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                        format_person_name(person, frame.out_2, 2000, 1);
                        print_to_text(text_buffer, text_format, frame.out_2);
                        ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, yellow_colour, text_buffer, 2007, (s32)person);
                    } else {
                        format_person_name(person, frame.out_2, 2000, 1);
                        print_to_text(text_buffer, text_format, frame.out_2);
                        ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, light_grey_colour, text_buffer, 2007, (s32)person);
                    }
                    club = person->club;
                    if (club != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 2, row, 1, 0, 1, 2, yellow_colour, club->short_name, 2005, (s32)club);
                    }
                }
                comp->statistics->format_player_record_stat((PlayerCompetitionTally *)&stat_entry->player_id, *(s32 *)&frame.text_c[4], text_buffer, 2000, 1);
                ((SearchEditSession *)&screens)->add_label(list, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
                row = row_number;
            }
        }
    }
    page_value_2 = screens.get_page_value(33);
    if (list != -1) {
        ((Area *)(page_displays[current_page].display + list * 3057 + 4))->set_scroll_line(page_value_2);
    }
    screens.set_page_value(34, list, 0);
}

// fn_004965d0 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 enter_file_name_prompt[];
extern "C" u8 text_file_extension[];
extern "C" u8 save_printout_title[];
extern "C" u8 unable_to_save_title[];
extern "C" u8 on_club_screen_input_text_1[];
extern "C" u8 empty_text[];
extern "C" u8 game_settings[];
extern "C" u8 human_managers[];
extern "C" u8 screens[];
extern "C" u8 page_managers[];
extern "C" u8 current_page[];
extern "C" u8 is_resuming_page[];
extern "C" u8 pending_command[];
extern "C" u8 command_argument[];
extern "C" u8 text_buffer[];
void open_award_page(s32);  // fn_00414c20
void open_competition_screen(s32, s32, s32, s32);  // fn_0048f4a0
s32 click_competition_stage_view(s32);  // fn_00497050
s32 click_results_by_date_view(s32);  // fn_00497930
s32 click_schedule_view(s32);  // fn_00497dd0
s32 click_player_stats_view(s32);  // fn_00498300
s32 click_average_points_view(s32);  // fn_00498520
void open_competition_history_screen(s32, s32);  // fn_00498780
inline void show_own(s32 h) { open_competition_history_screen(*(s32 *)(h + 4), 0); }
void open_league_progress_screen(s32);  // fn_0049b830
void get_competition_colours(s32, s32, s32);  // fn_0053b7c0
void open_file_dialog(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0058f500
void open_message_box(s32, s32, s32, s32, s32, s32, s32);  // fn_00591840
void open_history_page(s32);  // fn_005f11c0
s32 get_competition_name(s32);  // fn_005455a0
s32 format_text(s32, s32, ...);  // fn_0066f4e0
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
s32 on_official_stats_click(s32);  // fn_0079aba0
s32 print_competition_report(s32, u8, s32, s32);  // fn_007d7c80
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void free_memory(s32);  // fn_009452ca
struct T {
    s32 get_row_action(s32);  // fn_00468b40
    s32 get_row_data(s32);  // fn_00468b90
    void destroy_fixture_list(s32);  // fn_00497910
    s32 get_competition_name(s32);  // fn_005455a0
    s32 get_manager_folder(s32, u8);  // fn_005fc5b0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    s32 get_list_first_line(s32);  // fn_00803320
};

s32 click_competition_screen(s32 row)  // fn_004965d0
{
    s32 param_a;
    s32 param_b;
    s32 result;
    s32 result_2;
    s32 result_3;
    s32 result_4;
    s32 row_action;
    s32 result_5;
    s32 result_6;
    s32 saved;
    s32 comp = ((T *)(u32)screens)->get_page_value(0);
    if (*(s32 *)is_resuming_page != 0 && *(s32 *)pending_command == 57) {
        s32 print_file = *(s32 *)command_argument;
        *(s32 *)pending_command = 0;
        if (print_file != 0) {
            *(s32 *)command_argument = 0;
            if ((((GameConfig *)(*(s32 *)game_settings))->options & 0x4000000) != 0) {
                saved = print_competition_report(*(s32 *)(comp + 4), (s8)((T *)(u32)screens)->get_page_value(43), print_file, 1);
            } else {
                saved = print_competition_report(*(s32 *)(comp + 4), (s8)((T *)(u32)screens)->get_page_value(43), print_file, 0);
            }
            if (saved == 0) {
                get_competition_colours(*(s32 *)(comp + 4), (u32)&param_a, (u32)&param_b);
                {
                    struct { u8 body[200]; u8 title[200]; } text;
                    open_message_box(format_text((u32)text.title, (u32)save_printout_title), format_text((u32)text.body, (u32)unable_to_save_title),format_text((u32)text_buffer, (u32)on_club_screen_input_text_1, print_file), 0, param_a, param_b, 0);
                }
                delete_object(print_file);
                return -4;
            }
            delete_object(print_file);
        }
    }
    s32 competition_action = row_first_or_usual((u32)screens, (s16)row);
    if (competition_action == 1) {
        s32 competition = row_second((u32)screens, (s16)row);
        open_competition_screen(competition, -2, -2, 1);
        return -4;
    }
    s32 history_action = row_first_or_usual((u32)screens, (s16)row);
    if (history_action == 24) {
        open_history_page(get_competition_name(*(s32 *)(comp + 4)));
        return -4;
    }
    s32 report_action = row_first_or_usual((u32)screens, (s16)row);
    if (report_action == 25) {
        if ((((GameConfig *)(*(s32 *)game_settings))->options & 0x1000000) != 0) {
            s32 sections = row_second((u32)screens, (s16)row);
            print_competition_report(*(s32 *)(comp + 4), sections, 0, 1);
            return 0;
        }
        s32 chosen_section = row_second((u32)screens, (s16)row);
        ((T *)(u32)screens)->set_page_value(43, chosen_section, 0);
        get_competition_colours(*(s32 *)(comp + 4), (u32)&param_a, (u32)&param_b);
        {
            struct { u8 body[200]; u8 title[200]; } text;
            s32 save_path = param_a; s32 who = *(s32 *)((u32)page_managers + *(s16 *)current_page * 768);
            open_file_dialog(format_text((u32)text.title, (u32)save_printout_title), format_text((u32)text.body, (u32)enter_file_name_prompt), 1,((T *)*(s32 *)human_managers)->get_manager_folder(who, 4), (u32)text_file_extension, (u32)empty_text, 0, param_a, param_b, 57, 0, 0, 0, 0);
        }
        return -4;
    }
    s32 tab_action = row_first_or_usual((u32)screens, (s16)row);
    if (tab_action == 2) {
        s32 page_value = row_second((u32)screens, (s16)row);
        if (page_value != ((T *)(u32)screens)->get_page_value(1)) {
            s32 chosen_tab = row_second((u32)screens, (s16)row);
            ((T *)(u32)screens)->set_page_value(1, chosen_tab, 0);
            return -11;
        }
    }
    s32 award_action = row_first_or_usual((u32)screens, (s16)row);
    if (award_action == 3) {
        open_award_page(row_second((u32)screens, (s16)row));
        return -4;
    }
    s32 own_records_action = row_first_or_usual((u32)screens, (s16)row);
    if (own_records_action == 4) {
        show_own(((T *)(u32)screens)->get_page_value(0));
        return -4;
    }
    u32 view_index = (s8)((T *)(u32)screens)->get_page_value(1) - 1;
    switch ((s32)view_index) {
    case 9:
        result_6 = on_official_stats_click(row);
        if (result_6 != 0) {
            return result_6;
        }
        break;
    case 0:
        result_5 = click_competition_stage_view(row);
        if (result_5 != 0) {
            return result_5;
        }
        break;
    case 1:
        if ((s16)row != -1) {
            ((T *)(u32)screens)->set_page_value(15, ((T *)(u32)screens)->get_list_first_line(((T *)(u32)screens)->get_page_value(16)), 0);
        }
        if (((T *)(u32)screens)->get_row_action(row) == 12) {
            ((T *)(u32)screens)->set_page_value(12, ((T *)(u32)screens)->get_page_value(8), 0);
            ((T *)(u32)screens)->set_page_value(13, ((T *)(u32)screens)->get_page_value(9), 0);
            ((T *)(u32)screens)->set_page_value(8, ((T *)(u32)screens)->get_page_value(10), 0);
            ((T *)(u32)screens)->set_page_value(9, ((T *)(u32)screens)->get_page_value(11), 0);
            ((T *)(u32)screens)->set_page_value(10, 0, 0);
            ((T *)(u32)screens)->set_page_value(11, 0, 0);
            if (((T *)(u32)screens)->get_page_value(14) != 0) {
                s32 page_value_2 = ((T *)(u32)screens)->get_page_value(14);
                if (page_value_2 != 0) {
                    ((T *)page_value_2)->destroy_fixture_list(1);
                }
                ((T *)(u32)screens)->set_page_value(14, 0, 0);
            }
            ((T *)(u32)screens)->set_page_value(15, 0, 0);
            return -11;
        }
        if (((T *)(u32)screens)->get_row_action(row) == 13) {
            ((T *)(u32)screens)->set_page_value(10, ((T *)(u32)screens)->get_page_value(8), 0);
            ((T *)(u32)screens)->set_page_value(11, ((T *)(u32)screens)->get_page_value(9), 0);
            ((T *)(u32)screens)->set_page_value(8, ((T *)(u32)screens)->get_page_value(12), 0);
            ((T *)(u32)screens)->set_page_value(9, ((T *)(u32)screens)->get_page_value(13), 0);
            ((T *)(u32)screens)->set_page_value(12, 0, 0);
            ((T *)(u32)screens)->set_page_value(13, 0, 0);
            if (((T *)(u32)screens)->get_page_value(14) != 0) {
                s32 page_value_3 = ((T *)(u32)screens)->get_page_value(14);
                if (page_value_3 != 0) {
                    ((T *)page_value_3)->destroy_fixture_list(1);
                }
                ((T *)(u32)screens)->set_page_value(14, 0, 0);
            }
            ((T *)(u32)screens)->set_page_value(15, 0, 0);
            return -11;
        }
        if (((T *)(u32)screens)->get_row_action(row) == 14) {
            s32 page_value_4 = ((T *)(u32)screens)->get_row_data(row) / 1000 - 1;
            s32 page_value_5 = ((T *)(u32)screens)->get_row_data(row) % 1000;
            ((T *)(u32)screens)->set_page_value(1, 1, 0);
            if (page_value_4 != ((T *)(u32)screens)->get_page_value(2) || page_value_5 != ((T *)(u32)screens)->get_page_value(3)) {
                ((T *)(u32)screens)->set_page_value(2, page_value_4, 0);
                ((T *)(u32)screens)->set_page_value(3, page_value_5, 0);
                ((T *)(u32)screens)->set_page_value(4, 0, 0);
                if (((T *)(u32)screens)->get_page_value(5) != 0) {
                    s32 page_value_6 = ((T *)(u32)screens)->get_page_value(5);
                    if (page_value_6 != 0) {
                        ((T *)page_value_6)->destroy_fixture_list(1);
                    }
                    ((T *)(u32)screens)->set_page_value(5, 0, 0);
                }
                ((T *)(u32)screens)->set_page_value(6, 0, 0);
            }
            return -11;
        }
        row_action = ((T *)(u32)screens)->get_row_action(row);
        if (row_action == 15) {
            open_league_progress_screen(((T *)(u32)screens)->get_row_data(row));
            return -4;
        }
        break;
    case 2:
        result_4 = click_results_by_date_view(row);
        if (result_4 != 0) {
            return result_4;
        }
        break;
    case 3:
        result_3 = click_schedule_view(row);
        if (result_3 != 0) {
            return result_3;
        }
        break;
    case 6:
        if ((s16)row != -1) {
            ((T *)(u32)screens)->set_page_value(38, ((T *)(u32)screens)->get_list_first_line(((T *)(u32)screens)->get_page_value(39)), 0);
        }
        if (((T *)(u32)screens)->get_row_action(row) == 22) {
            if (((T *)(u32)screens)->get_row_data(row) != ((T *)(u32)screens)->get_page_value(35)) {
                ((T *)(u32)screens)->set_page_value(35, ((T *)(u32)screens)->get_row_data(row), 0);
                if (((T *)(u32)screens)->get_page_value(36) != 0) {
                    free_memory(((T *)(u32)screens)->get_page_value(36));
                    ((T *)(u32)screens)->set_page_value(36, 0, 0);
                    ((T *)(u32)screens)->set_page_value(37, 0, 0);
                }
                return -11;
            }
        }
        break;
    case 7:
        result_2 = click_player_stats_view(row);
        if (result_2 != 0) {
            return result_2;
        }
        break;
    case 8:
        result = click_average_points_view(row);
        if (result != 0) {
            return result;
        }
        break;
    }
    s32 result_7 = run_menubar_action(row);
    if (result_7 == 0) {
        return follow_screen_link(row);
    }
    return result_7;
}

// fn_00497050 plays
namespace here {
    u32 get_tick_count();  // fn_0090c510
}

u32 click_competition_stage_view(s16 row)
{
    Cup *stage;
    s32 round;
    s16 page_kind;
    s32 first_cell;
    Comp *comp;
    s32 stage_index;
    CompScreens *page_value;
    s32 row_record;
    CompScreens *page_value_2;
    s16 widget_id;
    s32 row_6;
    s32 second_cell;
    Comp *stage_2;
    Comp *page_value_3;
    s16 widget_id_2;
    s32 row_7;
    s32 page_value_4;
    s16 widget_id_3;
    s32 row_2;
    s16 widget_id_4;
    s32 row_3;
    s16 widget_id_5;
    s32 row_4;
    s16 widget_id_6;
    s32 row_5;
    CompScreens *page_value_5;
    s32 page_value_6;
    s32 repeat_packed_selection;
    s32 page_value_7;
    s32 packed_selection;
    s16 widget_id_7;
    s32 row_kind;
    Cup *cup;
    s32 round_index;
    s16 tie_index;
    s32 round_index_2;
    if (row != -1) {
        screens.set_page_value(6, screens.get_list_first_line(screens.get_page_value(7)), 0);
        row_kind = *(s32 *)(page_displays[current_page].display + row * 396 + 0xba966);
    } else {
        cup = (Cup *)screens.get_page_value(52);
        if (cup != 0) {
            round_index = screens.get_page_value(3);
            tie_index = screens.get_page_value(50);
            if (screens.get_page_value(51) != 0) {
                if (((CupTie *)((s32 *)cup->round_ties)[(s16)round_index])[tie_index].tie_status == 3) {
                    return -11;
                }
            } else {
                round_index_2 = (s16)round_index;
                if (tie_index + 1 < cup->round_table[round_index_2].tie_count && ((CupTie *)((s32 *)cup->round_ties)[round_index_2])[tie_index + 1].tie_status == 2) {
                    return -11;
                }
            }
            if (screens.get_page_value(53) != 0 && here::get_tick_count() > (u32)(last_tie_schedule_tick + 1500)) {
                last_tie_schedule_tick = here::get_tick_count();
                cup->schedule_tie_match(round_index, -1, 1);
                goto go_on;
            }
        }
        row_kind = 0;
    }
    widget_id_7 = row_kind;
    if ((s16)row_kind == 0) {
        widget_id_7 = fallback_widget_id;
    }
    if (widget_id_7 == 5) {
        packed_selection = row_second((u32)&screens, row);
        page_value_7 = packed_selection / 1000 - 1;
        repeat_packed_selection = row_second((u32)&screens, row);
        page_value_6 = repeat_packed_selection % 1000;
        if (page_value_7 != screens.get_page_value(2) || page_value_6 != screens.get_page_value(3)) {
            screens.set_page_value(2, page_value_7, 0);
            screens.set_page_value(3, page_value_6, 0);
            screens.set_page_value(4, 0, 0);
            if (screens.get_page_value(5) != 0) {
                page_value_5 = (CompScreens *)screens.get_page_value(5);
                if (page_value_5 != 0) {
                    page_value_5->delete_all_items();
                    delete_object((s32)page_value_5);
                }
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 0, 0);
            return -11;
        }
    }
    row_5 = row_first((u32)&screens, row);
    widget_id_6 = row_5;
    if ((s16)row_5 == 0) {
        widget_id_6 = fallback_widget_id;
    }
    if (widget_id_6 == 11) {
        screens.set_page_value(53, row_second((u32)&screens, row), 0);
        return -11;
    }
    row_4 = row_first((u32)&screens, row);
    widget_id_5 = row_4;
    if ((s16)row_4 == 0) {
        widget_id_5 = fallback_widget_id;
    }
    if (widget_id_5 != 9) {
        row_3 = row_first((u32)&screens, row);
        widget_id_4 = row_3;
        if ((s16)row_3 == 0) {
            widget_id_4 = fallback_widget_id;
        }
        if (widget_id_4 != 10) {
            row_2 = row_first((u32)&screens, row);
            widget_id_3 = row_2;
            if ((s16)row_2 == 0) {
                widget_id_3 = fallback_widget_id;
            }
            if (widget_id_3 == 6) {
                page_value_4 = row_second((u32)&screens, row);
                if (page_value_4 != screens.get_page_value(4)) {
                    screens.set_page_value(4, row_second((u32)&screens, row), 0);
                    return -11;
                }
            }
            row_7 = row_first((u32)&screens, row);
            widget_id_2 = row_7;
            if ((s16)row_7 == 0) {
                widget_id_2 = fallback_widget_id;
            }
            if (widget_id_2 == 7) {
                page_value_3 = (Comp *)screens.get_page_value(0);
                stage_2 = (Comp *)page_value_3->get_stage(screens.get_page_value(2));
                second_cell = row_second((u32)&screens, row);
                if (screens.open_page((u32)draw_league_progress_screen, (char *)(u32)click_league_progress_screen, 0, 0, 0) != 0) {
                    screens.set_page_value(0, (s32)stage_2, 0);
                    screens.set_page_value(1, second_cell, 0);
                    screens.set_page_value(2, 0, 0);
                    screens.set_page_value(3, 0, 0);
                    screens.set_page_value(4, 0, 0);
                    return -11;
                }
                return -11;
            }
            row_6 = row_first((u32)&screens, row);
            widget_id = row_6;
            if ((s16)row_6 == 0) {
                widget_id = fallback_widget_id;
            }
            if (widget_id == 8) {
                row_record = row_second((u32)&screens, row);
                if (*(s8 *)(row_record + 67) != -1) {
                    screens.set_page_value(1, 2, 0);
                    screens.set_page_value(8, *(u16 *)(row_record + 42), 0);
                    screens.set_page_value(9, *(u16 *)(row_record + 40), 0);
                    screens.set_page_value(11, 0, 0);
                    screens.set_page_value(13, 0, 0);
                    if (screens.get_page_value(14) != 0) {
                        page_value_2 = (CompScreens *)screens.get_page_value(14);
                        if (page_value_2 != 0) {
                            page_value_2->delete_all_items();
                            delete_object((s32)page_value_2);
                        }
                        screens.set_page_value(14, 0, 0);
                    }
                    screens.set_page_value(15, 0, 0);
                    return -11;
                }
                screens.set_page_value(1, 3, 0);
                screens.set_page_value(17, *(u16 *)(row_record + 42), 0);
                screens.set_page_value(18, *(u16 *)(row_record + 40), 0);
                screens.set_page_value(20, 0, 0);
                screens.set_page_value(22, 0, 0);
                if (screens.get_page_value(23) != 0) {
                    page_value = (CompScreens *)screens.get_page_value(23);
                    if (page_value != 0) {
                        page_value->delete_all_items();
                        delete_object((s32)page_value);
                    }
                    screens.set_page_value(23, 0, 0);
                }
                screens.set_page_value(24, 0, 0);
                return -11;
            }
            return 0;
        }
    }
    comp = (Comp *)screens.get_page_value(0);
    stage_index = screens.get_page_value(2);
    round = screens.get_page_value(3);
    stage = (Cup *)comp->get_stage(stage_index);
    if (stage->schedule_tie_match(round, -1, 1) != 0) {
        do {
            first_cell = row_first((u32)&screens, row);
            page_kind = first_cell;
            if ((s16)first_cell == 0) {
                page_kind = fallback_widget_id;
            }
        } while (page_kind != 9 && stage->schedule_tie_match(round, -1, 1) != 0);
    }
go_on:;
    screens.set_page_value(6, -1, 0);
    screens.set_page_value(17, 0, 0);
    screens.set_page_value(18, 0, 0);
    screens.set_page_value(19, 0, 0);
    screens.set_page_value(20, 0, 0);
    screens.set_page_value(21, 0, 0);
    screens.set_page_value(22, 0, 0);
    screens.set_page_value(23, 0, 0);
    return -11;
}

// fn_00497910 exact
CompScreens *CompScreens::destroy_fixture_list(s32 flags)
{
    CompScreens *self = this;
    self->delete_all_items();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00497930 exact
s32 click_results_by_date_view(s16 row)
{
    CompScreens *page_value;
    CompScreens *page_value_2;
    CompScreens *page_value_3;
    if (row != -1) {
        screens.set_page_value(24, screens.get_list_first_line(screens.get_page_value(25)), 0);
    }
    s32 row_kind = row_first_or_usual((u32)&screens, row);
    if (row_kind == 16) {
        screens.set_page_value(21, screens.get_page_value(17), 0);
        screens.set_page_value(22, screens.get_page_value(18), 0);
        screens.set_page_value(17, screens.get_page_value(19), 0);
        screens.set_page_value(18, screens.get_page_value(20), 0);
        screens.set_page_value(19, 0, 0);
        screens.set_page_value(20, 0, 0);
        if (screens.get_page_value(23) != 0) {
            page_value_3 = (CompScreens *)screens.get_page_value(23);
            if (page_value_3 != 0) {
                page_value_3->delete_all_items();
                delete_object((s32)page_value_3);
            }
            screens.set_page_value(23, 0, 0);
        }
        screens.set_page_value(24, 0, 0);
        return -11;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, row);
    if (row_2 == 17) {
        screens.set_page_value(19, screens.get_page_value(17), 0);
        screens.set_page_value(20, screens.get_page_value(18), 0);
        screens.set_page_value(17, screens.get_page_value(21), 0);
        screens.set_page_value(18, screens.get_page_value(22), 0);
        screens.set_page_value(21, 0, 0);
        screens.set_page_value(22, 0, 0);
        if (screens.get_page_value(23) != 0) {
            page_value_2 = (CompScreens *)screens.get_page_value(23);
            if (page_value_2 != 0) {
                page_value_2->delete_all_items();
                delete_object((s32)page_value_2);
            }
            screens.set_page_value(23, 0, 0);
        }
        screens.set_page_value(24, 0, 0);
        return -11;
    }
    s32 row_3 = row_first_or_usual((u32)&screens, row);
    if (row_3 == 18) {
        s32 packed_value = row_second((u32)&screens, row);
        s32 page_value_4 = packed_value / 1000 - 1;
        s32 day_part = row_second((u32)&screens, row);
        s32 page_value_5 = day_part % 1000;
        screens.set_page_value(1, 1, 0);
        if (page_value_4 != screens.get_page_value(2) || page_value_5 != screens.get_page_value(3)) {
            screens.set_page_value(2, page_value_4, 0);
            screens.set_page_value(3, page_value_5, 0);
            screens.set_page_value(4, 0, 0);
            if (screens.get_page_value(5) != 0) {
                page_value = (CompScreens *)screens.get_page_value(5);
                if (page_value != 0) {
                    page_value->delete_all_items();
                    delete_object((s32)page_value);
                }
                screens.set_page_value(5, 0, 0);
            }
            screens.set_page_value(6, 0, 0);
        }
        return -11;
    }
    s32 row_4 = row_first_or_usual((u32)&screens, row);
    if (row_4 == 19) {
        open_league_progress_screen((MatchFixture *)row_second((u32)&screens, row));
        return -4;
    }
    return 0;
}

// fn_00497dd0 plays alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 fixture_manager;
extern "C" u8 screens[];
extern "C" u8 page_displays[];
extern "C" s16 current_page;
extern "C" void delete_object(s32);  // fn_00944c94
struct T {
    s64 collect_fixtures_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s8, s8, s8, s8);  // fn_005acee0
    void delete_all_items();  // fn_0068d040
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    s32 get_list_first_line(s32);  // fn_00803320
};
#pragma pack(1)

u32 click_schedule_view(u32 row)  // fn_00497dd0
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        u8 unused_c[28];
    } frame;


    s32 third_list;
    s32 new_item_index;
    s32 item_choice_code;
    s16 row_index;
    s32 new_group_index;
    s32 group_choice_code;
    s32 row_command;
    s32 second_list;
    s32 entry_date;
    s32 row_offset;
    s32 page_offset;
    s32 screen_comp;
    s64 stored_page_value;
    s32 entry_date_part;
    s64 collect_result;
    s32 picked_date_part;
    s32 first_list;
    s32 row_code;
    row_index = *(s16 *)&row;
    if (row_index != -1) {
        ((T *)(u32)screens)->set_page_value(28, ((T *)(u32)screens)->get_list_first_line(((T *)(u32)screens)->get_page_value(29)), 0);
    }
    row_code = row_first_or_usual((u32)screens, row_index);
    if (row_code == 20) {
        List result_list;
        stored_page_value = ((T *)(u32)screens)->get_page_value(0);
        screen_comp = (s32)stored_page_value;
        page_offset = (s32)(stored_page_value >> 32);
        if (row_index != -1) {
            page_offset = current_page * 768;
            row_offset = row_index * 99;
            entry_date = *(s32 *)(*(s32 *)((u32)page_displays + page_offset) + row_offset * 4 + 0xba9a6);
        } else {
            entry_date = 0;
            row_offset = screen_comp;
        }
        *&frame.part_4 = (u16)*(s16 *)(entry_date + 12);
        *&frame.part_8 = (u16)*(s16 *)(entry_date + 14);
        *(s8 *)&row = 2;
        collect_result = ((T *)fixture_manager)->collect_fixtures_in_window((u32)&frame.part_8, (u32)&frame.part_4, (u32)&row, 0, *(s32 *)*(s32 *)(screen_comp + 4), -1, -1, -1, -1, -1, -1, -1, -2, (u32)(u8 *)&result_list, 1, -2, -1, 1);
        entry_date_part = (s32)(collect_result >> 32);
        if ((s16)collect_result != 0) {
            entry_date_part = *(s16 *)(entry_date + 12);
            picked_date_part = (u16)*&frame.part_4;
            if (picked_date_part == entry_date_part) {
                picked_date_part = (u16)*&frame.part_8;
                if (picked_date_part == *(s16 *)(entry_date + 14)) {
                    ((T *)(u32)screens)->set_page_value(1, 2, 0);
                    ((T *)(u32)screens)->set_page_value(8, (u16)*&frame.part_4, 0);
                    ((T *)(u32)screens)->set_page_value(9, (u16)*&frame.part_8, 0);
                    ((T *)(u32)screens)->set_page_value(11, 0, 0);
                    ((T *)(u32)screens)->set_page_value(13, 0, 0);
                    if (((T *)(u32)screens)->get_page_value(14) != 0) {
                        first_list = ((T *)(u32)screens)->get_page_value(14);
                        if (first_list != 0) {
                            ((T *)first_list)->delete_all_items();
                            delete_object(first_list);
                        }
                        ((T *)(u32)screens)->set_page_value(14, 0, 0);
                    }
                    ((T *)(u32)screens)->set_page_value(15, 0, 0);
                    return -11;
                }
            }
        }
        *&frame.part_4 = (u16)*(s16 *)(entry_date + 12);
        *&frame.part_8 = (u16)*(s16 *)(entry_date + 14);
        *(s8 *)&row = 0;
        if ((s16)((T *)fixture_manager)->collect_fixtures_in_window((u32)&frame.part_8, (u32)&frame.part_4, (u32)&row, 1, *(s32 *)*(s32 *)(screen_comp + 4), -1, -1, -1, -1, -1, -1, -1, -2, (u32)(u8 *)&result_list, 0, -2, -1, 1) != 0 && (u16)*&frame.part_4 == *(s16 *)(entry_date + 12) && (u16)*&frame.part_8 == *(s16 *)(entry_date + 14)) {
            ((T *)(u32)screens)->set_page_value(1, 3, 0);
            ((T *)(u32)screens)->set_page_value(17, (u16)*&frame.part_4, 0);
            ((T *)(u32)screens)->set_page_value(18, (u16)*&frame.part_8, 0);
            ((T *)(u32)screens)->set_page_value(20, 0, 0);
            ((T *)(u32)screens)->set_page_value(22, 0, 0);
            if (((T *)(u32)screens)->get_page_value(23) != 0) {
                second_list = ((T *)(u32)screens)->get_page_value(23);
                if (second_list != 0) {
                    ((T *)second_list)->delete_all_items();
                    delete_object(second_list);
                }
                ((T *)(u32)screens)->set_page_value(23, 0, 0);
            }
            ((T *)(u32)screens)->set_page_value(24, 0, 0);
            return -11;
        }
    }
    row_command = row_first_or_usual((u32)screens, row_index);
    if (row_command == 21) {
        group_choice_code = row_second((u32)screens, row_index);
        new_group_index = group_choice_code / 1000 - 1;
        item_choice_code = row_second((u32)screens, row_index);
        new_item_index = item_choice_code % 1000;
        ((T *)(u32)screens)->set_page_value(1, 1, 0);
        if (new_group_index != ((T *)(u32)screens)->get_page_value(2) || new_item_index != ((T *)(u32)screens)->get_page_value(3)) {
            ((T *)(u32)screens)->set_page_value(2, new_group_index, 0);
            ((T *)(u32)screens)->set_page_value(3, new_item_index, 0);
            ((T *)(u32)screens)->set_page_value(4, 0, 0);
            if (((T *)(u32)screens)->get_page_value(5) != 0) {
                third_list = ((T *)(u32)screens)->get_page_value(5);
                if (third_list != 0) {
                    ((T *)third_list)->delete_all_items();
                    delete_object(third_list);
                }
                ((T *)(u32)screens)->set_page_value(5, 0, 0);
            }
            ((T *)(u32)screens)->set_page_value(6, 0, 0);
        }
        return -11;
    }
    return 0;
}

// fn_00498300 exact
u32 click_player_stats_view(s16 row)
{
    if (row != -1) {
        screens.set_page_value(33, screens.get_list_first_line(screens.get_page_value(34)), 0);
    }
    s32 row_2 = row_first_or_usual((u32)&screens, row);
    if (row_2 == 23) {
        s32 page_value_2 = row_second((u32)&screens, row);
        if (page_value_2 != screens.get_page_value(30)) {
            screens.set_page_value(30, row_second((u32)&screens, row), 0);
            if (screens.get_page_value(31) != 0) {
                free_memory(screens.get_page_value(31));
                screens.set_page_value(31, 0, 0);
                screens.set_page_value(32, 0, 0);
            }
            return -11;
        }
    }
    s32 choice_code = row_first_or_usual((u32)&screens, row);
    if (choice_code == 27) {
        s32 page_value = row_second((u32)&screens, row);
        if (page_value != screens.get_page_value(54)) {
            s32 second_row = row_second((u32)&screens, row);
            screens.set_page_value(54, second_row, 0);
            if (screens.get_page_value(31) != 0) {
                free_memory(screens.get_page_value(31));
                screens.set_page_value(31, 0, 0);
                screens.set_page_value(32, 0, 0);
            }
            return -11;
        }
    }
    return 0;
    ;
    if (screens.get_page_value(31) != 0) {
        free_memory(screens.get_page_value(31));
        screens.set_page_value(31, 0, 0);
        screens.set_page_value(32, 0, 0);
    }
    return -11;
}

// fn_00498520 exact
u32 click_average_points_view(s16 row)
{
    s32 choice_code = row_first_or_usual((u32)&screens, row);
    if (choice_code == 5) {
        s32 second_row = row_second((u32)&screens, row);
        s32 stage_index = second_row / 1000 - 1;
        if (stage_index != screens.get_page_value(42)) {
            screens.set_page_value(42, stage_index, 0);
            return -11;
        }
    }
    return 0;
}

// fn_004985e0 exact
void close_competition_screen()
{
    CompScreens *page_value;
    CompScreens *page_value_2;
    CompScreens *page_value_3;
    if (screens.get_page_value(5) != 0) {
        page_value_3 = (CompScreens *)screens.get_page_value(5);
        if (page_value_3 != 0) {
            page_value_3->delete_all_items();
            delete_object((s32)page_value_3);
        }
        screens.set_page_value(5, 0, 0);
    }
    if (screens.get_page_value(14) != 0) {
        page_value_2 = (CompScreens *)screens.get_page_value(14);
        if (page_value_2 != 0) {
            page_value_2->delete_all_items();
            delete_object((s32)page_value_2);
        }
        screens.set_page_value(14, 0, 0);
    }
    if (screens.get_page_value(23) != 0) {
        page_value = (CompScreens *)screens.get_page_value(23);
        if (page_value != 0) {
            page_value->delete_all_items();
            delete_object((s32)page_value);
        }
        screens.set_page_value(23, 0, 0);
    }
    if (screens.get_page_value(26) != 0) {
        free_memory(screens.get_page_value(26));
        screens.set_page_value(26, 0, 0);
        screens.set_page_value(27, 0, 0);
    }
    if (screens.get_page_value(36) != 0) {
        free_memory(screens.get_page_value(36));
        screens.set_page_value(36, 0, 0);
        screens.set_page_value(37, 0, 0);
    }
    if (screens.get_page_value(31) != 0) {
        free_memory(screens.get_page_value(31));
        screens.set_page_value(31, 0, 0);
        screens.set_page_value(32, 0, 0);
    }
}

// fn_00498780 exact
void open_competition_history_screen(Competition *competition, s32 keep_settings)
{
    s32 values[60];
    s32 *count;
    if (keep_settings != 0) {
        s32 count_2 = 0;
        count = values;
        for (s32 left = 60; left != 0; left--) {
            *count = screens.get_page_value(count_2);
            count_2++;
            count++;
        }
    }
    s32 comp = ((s32 *)competition_objects)[competition->id];
    if (screens.open_page((u32)draw_competition_history_screen, (char *)(u32)click_competition_history_screen, 0, (char *)(u32)free_history_records, 0) != 0) {
        screens.set_page_value(0, comp, 0);
        screens.set_page_value(1, 1, 0);
        screens.set_page_value(2, -1, 0);
        screens.set_page_value(3, -1, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 1, 0);
        screens.set_page_value(7, 0, 0);
        screens.set_page_value(8, 0, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, 0, 0);
        screens.set_page_value(11, 6, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, 0, 0);
        screens.set_page_value(14, 9, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, 0, 0);
        screens.set_page_value(17, 11, 0);
        screens.set_page_value(18, 0, 0);
        screens.set_page_value(19, 0, 0);
        screens.set_page_value(20, 3, 0);
        screens.set_page_value(21, 0, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 15, 0);
        screens.set_page_value(24, 0, 0);
        screens.set_page_value(25, 0, 0);
        if (keep_settings != 0) {
            screens.set_page_value(1, values[1], 0);
            screens.set_page_value(6, values[6], 0);
            screens.set_page_value(11, values[11], 0);
            screens.set_page_value(14, values[14], 0);
            screens.set_page_value(17, values[17], 0);
            screens.set_page_value(20, values[20], 0);
            screens.set_page_value(23, values[23], 0);
        }
    }
}

// fn_00498a30 plays
struct T {
    s32 draw_page_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_004567f0
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
struct PageTabObject { u8 body[0xd4]; PageTabObject(); ~PageTabObject() {} };  // fn_004568f0_005a53c0
SLOT(20, V50_0, s8, ());
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void draw_two_row_page_tabs(s32, s32, s32, s32, s32, s32);  // fn_005ed780
}
void before() {}

void draw_competition_history_screen()
{
    struct Frame {
        u8 unused[4];
        s32 row;
        s32 bottom;
        char text_c[12];
        char text[8];
        s32 text_colour;
        char out_background[8];
        u8 unused_2[20];
        char out[200];
        u8 unused_3[5812];
        char out_2[2000];
        u8 unused_4[12];
    } frame;
    Comp *comp;
    s32 next_row;
    s32 frame_bottom;
    s32 top;
    s32 tab_count;
    s32 tab_group;
    PageTabObject o_frame_2d0[25];
    is_competition_screen_shown = 1;
    is_record_list_shown = 0;
    comp = (Comp *)screens.get_page_value(0);
    if (comp == 0) {
        REPORT_ERROR(comp_screens_source, 0x1524);
    } else {
        frame.text_c[7] = screens.get_page_value(1);
        set_section_background(8, 0);
        get_competition_colours(comp->competition, (u32)&frame.text_colour, (u32)frame.out_background);
        format_text(text_buffer, competition_history_screen_text_1, comp->competition->short_name_gender, comp->competition->short_name_gender, comp->competition->short_name);
        screens.draw_title_bar(*(s32 *)frame.out_background, frame.text_colour, text_buffer);
        draw_menubar(4, 0);
        if (((V50_0 *)comp)->call() > 0) {
            format_text((char *)((u8 *)&o_frame_2d0 + 4), stage_name_format);
            tab_group = 2;
            *(s32 *)((u8 *)&o_frame_2d0 + 204) = 2;
            *(s32 *)((u8 *)&o_frame_2d0 + 208) = 1;
            tab_count = 1;
        } else {
            tab_group = 2;
            tab_count = 0;
        }
        s32 tab_offset = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + tab_offset), records_tab_label);
        tab_count++;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + tab_offset) = tab_group;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + tab_offset) = tab_group;
        s32 tab_offset_2 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + tab_offset_2), club_history_text_4);
        tab_count++;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + tab_offset_2) = tab_group;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + tab_offset_2) = 3;
        s32 tab_offset_3 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + tab_offset_3), results_tab_label);
        tab_count++;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + tab_offset_3) = tab_group;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + tab_offset_3) = 4;
        s32 tab_offset_4 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + tab_offset_4), club_history_text_5);
        tab_count++;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + tab_offset_4) = tab_group;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + tab_offset_4) = 5;
        s32 tab_offset_5 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + tab_offset_5), competition_history_screen_text_2);
        tab_count++;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + tab_offset_5) = tab_group;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + tab_offset_5) = 6;
        s32 tab_offset_6 = tab_count * 212;
        format_text((char *)((u32)((u8 *)&o_frame_2d0 + 4) + tab_offset_6), players_tab_label);
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 204) + tab_offset_6) = tab_group;
        *(s32 *)((u32)((u8 *)&o_frame_2d0 + 208) + tab_offset_6) = 7;
        s32 selected_tab = frame.text_c[7];
        *(s32 *)frame.text_c = 80;
        frame.bottom = 545;
        here::draw_two_row_page_tabs((u32)&o_frame_2d0, tab_count + 1, selected_tab, (u32)frame.text_c, (u32)&frame.bottom, 1);
        u32 tab_index = selected_tab - 1;
        switch ((s32)tab_index) {
        case 0:
            draw_winners_history_view(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        case 1:
            frame_bottom = frame.bottom;
            top = *(s32 *)frame.text_c;
            frame.text[0] = 1;
            frame.text[1] = 2;
            {
                Text text_2(0);
                frame.out_background[4] = screens.get_page_value(6);
                format_text(text_buffer, view_label_2);
                s32 period = 1;
                s32 result = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
                is_record_list_shown = 1;
                s8 out_background_2 = frame.out_background[4];
                *(s32 *)&frame.text_c[8] = 1;
                do {
                    comp->statistics->format_record_period(period, frame.out, 200);
                    print_to_text(text_buffer, leading_space_format, frame.out);
                    if (period == out_background_2) {
                        ((ClubScreens *)&screens)->add_menu_item(result, text_buffer, 3, period);
                        strcpy(frame.out_2, scratch_text_buffer);
                        period = *(s32 *)&frame.text_c[8];
                    } else {
                        ((AwardScreens *)&screens)->add_tab(result, text_buffer, 3, period);
                    }
                    period++;
                    *(s32 *)&frame.text_c[8] = period;
                } while (period <= 2);
                top += 25;
                screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, frame.out_2, 1);
                s32 text_top = top + 40;
                frame.text_c[8] = (frame_bottom - text_top) / here::get_font_height(2);
                s32 table = ((T *)&screens)->draw_page_text(110, text_top, 780, frame_bottom, 2, (u32)frame.text, *(s32 *)&frame.text_c[8], 0, 1, 0, -1);
                frame.row = 0;
                s32 text_left = (u8)*(s32 *)frame.text * 648 / ((u8)*(s32 *)&frame.text[1] + (u8)*(s32 *)frame.text) + 110;
                for (s32 i = 1; i <= 22; i++) {
                    if (comp->statistics->is_record_available(i) != 0) {
                        comp->statistics->get_record_title(i, frame.out_2, 2000);
                        print_to_text(text_buffer, text_format, frame.out_2);
                        ((SearchEditSession *)&screens)->add_button(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, text_buffer, 4, i);
                        comp->statistics->describe_competition_record(frame.out_background[4], i, (u32)&text_2);
                        ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 1, 0, 0);
                        ((CompText *)&text_2)->draw_wrapped_text(table, text_left + 8, 750, (u32)&frame.row, 1, yellow_colour, 2, 0);
                        frame.row++;
                    }
                }
                s32 row_limit = (u8)*(s32 *)&frame.text_c[8];
                if (frame.row < row_limit) {
                    do {
                        ((SearchEditSession *)&screens)->add_label(table, 0, frame.row, 2, 0, 1, 2, light_grey_colour, 0);
                        ((SearchEditSession *)&screens)->add_label(table, 1, frame.row, 2, 0, 1, 1, light_grey_colour, 0);
                        next_row = frame.row += 1;
                    } while (next_row < row_limit);
                }
                ((ClubScreens *)page_displays[current_page].display)->scroll_table(table, screens.get_page_value(7));
                screens.set_page_value(8, (s16)table, 0);
            }
            break;
        case 2:
            draw_record_list_view(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        case 3:
            draw_record_list_view_comp_screens(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        case 4:
            draw_streak_records_view(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        case 5:
            draw_team_records_view(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        case 6:
            draw_player_records_view(comp, *(s32 *)frame.text_c, frame.bottom);
            break;
        default:
            ;
        }
        draw_competition_shortcuts(comp, *(s32 *)frame.out_background, frame.text_colour, 1, 10);
        s32 is_newest_page_2 = screens.is_newest_page();
        add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
    }
}

// fn_004991f0 plays
SLOT(20, V50_0, s8, ());
SLOT(34, V88_1, s32, ());
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void draw_winners_history_view(Comp *comp, s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 column_widths;
        char text[16];
        char text_2[8];
    } frame;
    s16 panel;
    s32 scroll_line;
    s32 rows_left;
    s16 host_colour;
    s32 align;
    s32 row;
    s8 column;
    s32 host_club;
    Nation *host_nation;
    s16 third_place_colour;
    Club *third_place_club;
    Nation *third_place_nation;
    s8 placings;
    s16 runner_up_colour;
    Club *runner_up_club;
    Nation *runner_up_nation;
    s16 champion_colour;
    Club *champion_club;
    WinnerHistoryEntry *entry_address;
    char *history_base;
    s32 entry_offset;
    Nation *champion_nation;
    s16 entry_year;
    s32 visible_count;
    s32 first_index;
    s32 i;
    s32 last_index;
    char *row_data;
    s32 history_count;
    WinnerHistoryEntry *history_record;
    *(s8 *)&frame.column_widths = 1;
    *(s8 *)((u8 *)&frame.column_widths + 1) = 4;
    *(s8 *)((u8 *)&frame.column_widths + 2) = 4;
    frame.text[0] = 3;
    frame.text[1] = 8;
    frame.text[2] = 8;
    frame.text[3] = 8;
    frame.text_2[0] = 2;
    frame.text_2[1] = 4;
    frame.text_2[2] = 4;
    frame.text_2[3] = 4;
    frame.text_2[4] = 4;
    first_index = screens.get_page_value(2);
    *(s32 *)&frame.text[8] = screens.get_page_value(3);
    if (first_index == -1) {
        here::sort_array((s32)competition_history, competition_history_count, 26, (u32)compare_history_records);
        history_count = competition_history_count;
        history_record = (WinnerHistoryEntry *)competition_history;
        for (i = 0; i < history_count; i++) {
            if (history_record->competition == comp->competition) {
                if (first_index == -1) {
                    first_index = i;
                }
                *(s32 *)&frame.text[8] = i;
            }
            history_record++;
        }
        screens.set_page_value(2, first_index, 0);
        screens.set_page_value(3, *(s32 *)&frame.text[8], 0);
    }
    frame.text[12] = (bottom - top - 16) / here::get_font_height(3);
    placings = ((V50_0 *)comp)->call();
    if (placings == 2) {
        if (((V88_1 *)comp)->call() != 0) {
            align = 3;
            frame.text[4] = 4;
            column = 3;
            row_data = frame.text;
        } else {
            frame.text[4] = 3;
            row_data = (char *)&frame.column_widths;
            align = 3;
            column = -1;
        }
    } else {
        if (((V88_1 *)comp)->call() != 0) {
            frame.text[4] = 5;
            align = 2;
            column = 4;
            row_data = frame.text_2;
        } else {
            frame.text[4] = 4;
            row_data = frame.text;
            align = 3;
            column = -1;
        }
    }
    panel = ((Display *)page_displays[current_page].display)->create_area(110, top, 780, bottom, *(s32 *)&frame.text[4], row_data, *(s32 *)&frame.text[12], 0, 2, 0, -1);
    if (comp->competition->id == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES) {
        format_text(text_buffer, winners_history_view_text_1, empty_text);
        ((SearchEditSession *)&screens)->add_label(panel, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        format_text(text_buffer, winners_history_view_text_2, empty_text);
        ((SearchEditSession *)&screens)->add_label(panel, 2, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        format_text(text_buffer, winners_history_view_text_3, empty_text);
        ((SearchEditSession *)&screens)->add_label(panel, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else {
        format_text(text_buffer, stage_name_format);
        ((SearchEditSession *)&screens)->add_label(panel, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        format_text(text_buffer, winners_history_view_text_4);
        ((SearchEditSession *)&screens)->add_label(panel, 2, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        if (placings == 3) {
            if (comp->competition->id == AUSTRALIAN_NATIONAL_SOCCER_LEAGUE) {
                format_text(text_buffer, winners_history_view_text_5);
            } else {
                format_text(text_buffer, winners_history_view_text_6);
            }
            ((SearchEditSession *)&screens)->add_label(panel, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        }
    }
    if (column != -1) {
        format_text(text_buffer, tournament_entrants_text_4);
        ((SearchEditSession *)&screens)->add_label(panel, column, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    }
    row = 1;
    if (first_index > -1) {
        last_index = *(s32 *)&frame.text[8];
        if (first_index <= last_index) {
            visible_count = last_index - first_index + 1;
            *(s32 *)&frame.text[4] = first_index * 26;
            *(s32 *)&frame.text[12] = visible_count;
            do {
                entry_offset = *(s32 *)&frame.text[4];
                history_base = competition_history;
                entry_year = *(s16 *)(entry_offset + (s32)history_base + 8);
                entry_address = (WinnerHistoryEntry *)(entry_offset + (s32)history_base);
                *(s32 *)&frame.text[8] = (s32)entry_address;
                print_to_text(text_buffer, number_format, entry_year);
                ((SearchEditSession *)&screens)->add_label(panel, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                champion_club = entry_address->winner;
                champion_colour = light_grey_colour;
                if (champion_club != 0) {
                    if (is_managed_by_human(champion_club, 0, 1, 0, 0) != 0) {
                        champion_colour = yellow_colour;
                    }
                    print_to_text(text_buffer, text_format, champion_club->short_name);
                    champion_nation = champion_club->nation;
                    if (champion_nation != 0 && champion_nation->continent != 0) {
                        ((SearchEditSession *)&screens)->add_button(panel, 1, row, 1, 0, 1, align, champion_colour, text_buffer, 2005, (s32)champion_club);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(panel, 1, row, 1, 0, 1, align, champion_colour, text_buffer);
                    }
                }
                runner_up_colour = light_grey_colour;
                runner_up_club = (Club *)*(s32 *)(*(s32 *)&frame.text[8] + 14);
                if (runner_up_club != 0) {
                    if (is_managed_by_human(runner_up_club, 0, 1, 0, 0) != 0) {
                        runner_up_colour = yellow_colour;
                    }
                    print_to_text(text_buffer, text_format, runner_up_club->short_name);
                    runner_up_nation = runner_up_club->nation;
                    if (runner_up_nation != 0 && runner_up_nation->continent != 0) {
                        ((SearchEditSession *)&screens)->add_button(panel, 2, row, 1, 0, 1, align, runner_up_colour, text_buffer, 2005, (s32)runner_up_club);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(panel, 2, row, 1, 0, 1, align, runner_up_colour, text_buffer);
                    }
                }
                if (placings >= 3) {
                    third_place_colour = light_grey_colour;
                    third_place_club = (Club *)*(s32 *)(*(s32 *)&frame.text[8] + 18);
                    if (third_place_club != 0) {
                        if (is_managed_by_human(third_place_club, 0, 1, 0, 0) != 0) {
                            third_place_colour = yellow_colour;
                        }
                        print_to_text(text_buffer, text_format, third_place_club->short_name);
                        third_place_nation = third_place_club->nation;
                        if (third_place_nation != 0 && third_place_nation->continent != 0) {
                            ((SearchEditSession *)&screens)->add_button(panel, 3, row, 1, 0, 1, align, third_place_colour, text_buffer, 2005, (s32)third_place_club);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(panel, 3, row, 1, 0, 1, align, third_place_colour, text_buffer);
                        }
                    }
                }
                if (column != -1) {
                    host_colour = orange_colour;
                    host_club = *(s32 *)(*(s32 *)&frame.text[8] + 22);
                    if (host_club != 0) {
                        print_to_text(text_buffer, text_format, host_club + 56);
                        host_nation = (Nation *)((s32)((Club *)host_club)->nation);
                        if (host_nation != 0 && (s32)host_nation->continent != 0) {
                            ((SearchEditSession *)&screens)->add_button(panel, column, row, 1, 0, 1, align, host_colour, text_buffer, 2005, host_club);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(panel, column, row, 1, 0, 1, align, host_colour, text_buffer);
                        }
                    }
                }
                row++;
                rows_left = *(s32 *)&frame.text[12] - 1;
                *(s32 *)&frame.text[4] += 26;
                *(s32 *)&frame.text[12] = rows_left;
            } while (rows_left != 0);
        }
    }
    scroll_line = screens.get_page_value(4);
    if (panel != -1) {
        ((Area *)(page_displays[current_page].display + panel * 3057 + 4))->set_scroll_line(scroll_line);
    }
    screens.set_page_value(5, panel, 0);
}

// fn_00499900 exact
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}
inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void draw_record_list_view(Comp *comp, s32 top, s32 bottom)
{
    char text[2000];
    char out[200];
    s16 style;
    s32 row_index;
    *(s8 *)&style = 1;
    *(s8 *)((u8 *)&style + 1) = 8;
    Text text_2(0);
    Row619 *page_value = (Row619 *)screens.get_page_value(9);
    s32 page_value_2 = screens.get_page_value(10);
    s8 page_value_3 = screens.get_page_value(11);
    format_text(text_buffer, view_label_2);
    s32 menu = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    is_record_list_shown = 1;
    for (s32 record_type = 1; record_type <= 22; record_type++) {
        if (get_history_tab_for_record(record_type, 0) == 3) {
            if (comp->statistics->is_record_available(record_type) != 0) {
                comp->statistics->get_record_title(record_type, out, 200);
                print_to_text(text_buffer, leading_space_format, out);
                if ((s8)record_type == page_value_3) {
                    ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 5, record_type, menu);
                    strcpy(text, scratch_text_buffer);
                } else {
                    ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 5, record_type, menu);
                }
            } else {
                comp->statistics->get_record_title(record_type, text_buffer, 2000);
                ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, menu);
            }
        }
    }
    top += 25;
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text, 1);
    top += 40;
    u8 shown = (bottom - top) / here::get_font_height(2);
    s32 list = ((T *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 2, (u32)&style, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = comp->statistics->collect_record_history((u32)&page_value_2);
        screens.set_page_value(9, (s32)page_value, 0);
        screens.set_page_value(10, page_value_2, 0);
    }
    s32 index = 0;
    if (page_value_2 > 0) {
        Row619 *record = page_value;
        s8 record_type_2 = page_value_3;
        do {
            if (record->season_year > 0) {
                format_competition_season(record->season_year, comp->competition, text_buffer, 2000);
                ((T *)&screens)->add_label(list, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                comp->statistics->describe_record_from_book((RecordBook *)((s32)record + 2), record_type_2, (u32)&text_2);
                ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, 0, 0);
                ((CompText *)&text_2)->draw_wrapped_text(list, 190, 750, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
            index++;
            record++;
        } while (index < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)&screens)->add_label(list, 0, row, 2, 0, 1, 2, yellow_colour, 0);
            ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            row_index = row;
            row = row_index + 1;
        } while (row_index + 1 < shown);
    }
    s32 page_value_4 = screens.get_page_value(12);
    enable(page_displays[current_page].display, (s16)list, page_value_4);
    screens.set_page_value(13, (s16)list, 0);
}

// fn_00499e10 exact
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}
inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void draw_record_list_view_comp_screens(Comp *comp, s32 top, s32 bottom)
{
    char text[2000];
    char out[200];
    s16 style;
    s32 row_index;
    *(s8 *)&style = 1;
    *(s8 *)((u8 *)&style + 1) = 8;
    Text text_2(0);
    Row619 *page_value = (Row619 *)screens.get_page_value(9);
    s32 page_value_2 = screens.get_page_value(10);
    s8 page_value_3 = screens.get_page_value(14);
    format_text(text_buffer, view_label_2);
    s32 menu = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    is_record_list_shown = 1;
    for (s32 record_type = 1; record_type <= 22; record_type++) {
        if (get_history_tab_for_record(record_type, 0) == 4) {
            if (comp->statistics->is_record_available(record_type) != 0) {
                comp->statistics->get_record_title(record_type, out, 200);
                print_to_text(text_buffer, leading_space_format, out);
                if ((s8)record_type == page_value_3) {
                    ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 6, record_type, menu);
                    strcpy(text, scratch_text_buffer);
                } else {
                    ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 6, record_type, menu);
                }
            } else {
                comp->statistics->get_record_title(record_type, text_buffer, 2000);
                ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, menu);
            }
        }
    }
    top += 25;
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text, 1);
    top += 40;
    u8 shown = (bottom - top) / here::get_font_height(2);
    s32 list = ((T *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 2, (u32)&style, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = comp->statistics->collect_record_history((u32)&page_value_2);
        screens.set_page_value(9, (s32)page_value, 0);
        screens.set_page_value(10, page_value_2, 0);
    }
    s32 index = 0;
    if (page_value_2 > 0) {
        Row619 *record = page_value;
        s8 record_type_2 = page_value_3;
        do {
            if (record->season_year > 0) {
                format_competition_season(record->season_year, comp->competition, text_buffer, 2000);
                ((T *)&screens)->add_label(list, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                comp->statistics->describe_record_from_book((RecordBook *)((s32)record + 2), record_type_2, (u32)&text_2);
                ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, 0, 0);
                ((CompText *)&text_2)->draw_wrapped_text(list, 190, 750, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
            index++;
            record++;
        } while (index < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)&screens)->add_label(list, 0, row, 2, 0, 1, 2, yellow_colour, 0);
            ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            row_index = row;
            row = row_index + 1;
        } while (row_index + 1 < shown);
    }
    s32 page_value_4 = screens.get_page_value(15);
    enable(page_displays[current_page].display, (s16)list, page_value_4);
    screens.set_page_value(16, (s16)list, 0);
}

// fn_0049a320 exact
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}
inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void draw_streak_records_view(Comp *comp, s32 top, s32 bottom)
{
    char text[2000];
    char out[200];
    s16 column_widths;
    s32 row_2;
    *(s8 *)&column_widths = 1;
    *(s8 *)((u8 *)&column_widths + 1) = 8;
    Text text_2(0);
    Row619 *page_value = (Row619 *)screens.get_page_value(9);
    s32 page_value_2 = screens.get_page_value(10);
    s8 page_value_3 = screens.get_page_value(17);
    format_text(text_buffer, view_label_2);
    s32 menu = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    is_record_list_shown = 1;
    for (s32 record_type = 1; record_type <= 22; record_type++) {
        if (get_history_tab_for_record(record_type, 0) == 5) {
            if (comp->statistics->is_record_available(record_type) != 0) {
                comp->statistics->get_record_title(record_type, out, 200);
                print_to_text(text_buffer, leading_space_format, out);
                if ((s8)record_type == page_value_3) {
                    ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, record_type, menu);
                    strcpy(text, scratch_text_buffer);
                } else {
                    ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, record_type, menu);
                }
            } else {
                comp->statistics->get_record_title(record_type, text_buffer, 2000);
                ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, menu);
            }
        }
    }
    top += 25;
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text, 1);
    top += 40;
    u8 shown = (bottom - top) / here::get_font_height(2);
    s32 list = ((T *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 2, (u32)&column_widths, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = comp->statistics->collect_record_history((u32)&page_value_2);
        screens.set_page_value(9, (s32)page_value, 0);
        screens.set_page_value(10, page_value_2, 0);
    }
    s32 index = 0;
    if (page_value_2 > 0) {
        Row619 *record = page_value;
        s8 record_type_2 = page_value_3;
        do {
            if (record->season_year > 0) {
                format_competition_season(record->season_year, comp->competition, text_buffer, 2000);
                ((T *)&screens)->add_label(list, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                comp->statistics->describe_record_from_book((RecordBook *)((s32)record + 2), record_type_2, (u32)&text_2);
                ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, 0, 0);
                ((CompText *)&text_2)->draw_wrapped_text(list, 190, 750, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
            index++;
            record++;
        } while (index < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)&screens)->add_label(list, 0, row, 2, 0, 1, 2, yellow_colour, 0);
            ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            row_2 = row;
            row = row_2 + 1;
        } while (row_2 + 1 < shown);
    }
    s32 page_value_4 = screens.get_page_value(18);
    enable(page_displays[current_page].display, (s16)list, page_value_4);
    screens.set_page_value(19, (s16)list, 0);
}

// fn_0049a830 exact
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}
inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void draw_team_records_view(Comp *comp, s32 top, s32 bottom)
{
    char text[2000];
    char out[200];
    s16 label_style;
    s32 row_index;
    *(s8 *)&label_style = 1;
    *(s8 *)((u8 *)&label_style + 1) = 8;
    Text text_2(0);
    Row619 *page_value = (Row619 *)screens.get_page_value(9);
    s32 page_value_2 = screens.get_page_value(10);
    s8 page_value_3 = screens.get_page_value(20);
    format_text(text_buffer, view_label_2);
    s32 menu = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    is_record_list_shown = 1;
    for (s32 record_type = 1; record_type <= 22; record_type++) {
        if (get_history_tab_for_record(record_type, 0) == 6) {
            if (comp->statistics->is_record_available(record_type) != 0) {
                comp->statistics->get_record_title(record_type, out, 200);
                print_to_text(text_buffer, leading_space_format, out);
                if ((s8)record_type == page_value_3) {
                    ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, record_type, menu);
                    strcpy(text, scratch_text_buffer);
                } else {
                    ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, record_type, menu);
                }
            } else {
                comp->statistics->get_record_title(record_type, text_buffer, 2000);
                ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, menu);
            }
        }
    }
    top += 25;
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text, 1);
    top += 40;
    u8 shown = (bottom - top) / here::get_font_height(2);
    s32 list = ((T *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 2, (u32)&label_style, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = comp->statistics->collect_record_history((u32)&page_value_2);
        screens.set_page_value(9, (s32)page_value, 0);
        screens.set_page_value(10, page_value_2, 0);
    }
    s32 index = 0;
    if (page_value_2 > 0) {
        Row619 *record = page_value;
        s8 record_type_2 = page_value_3;
        do {
            if (record->season_year > 0) {
                format_competition_season(record->season_year, comp->competition, text_buffer, 2000);
                ((T *)&screens)->add_label(list, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                comp->statistics->describe_record_from_book((RecordBook *)((s32)record + 2), record_type_2, (u32)&text_2);
                ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, 0, 0);
                ((CompText *)&text_2)->draw_wrapped_text(list, 190, 750, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
            index++;
            record++;
        } while (index < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)&screens)->add_label(list, 0, row, 2, 0, 1, 2, yellow_colour, 0);
            ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            row_index = row;
            row = row_index + 1;
        } while (row_index + 1 < shown);
    }
    s32 page_value_4 = screens.get_page_value(21);
    enable(page_displays[current_page].display, (s16)list, page_value_4);
    screens.set_page_value(22, (s16)list, 0);
}

// fn_0049ad40 exact
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}
inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void draw_player_records_view(Comp *comp, s32 top, s32 bottom)
{
    char text[2000];
    char out[200];
    s16 text_style;
    s32 row_index;
    *(s8 *)&text_style = 1;
    *(s8 *)((u8 *)&text_style + 1) = 8;
    Text text_2(0);
    Row619 *page_value = (Row619 *)screens.get_page_value(9);
    s32 page_value_2 = screens.get_page_value(10);
    s8 page_value_3 = screens.get_page_value(23);
    format_text(text_buffer, view_label_2);
    s32 menu = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    is_record_list_shown = 1;
    for (s32 record_type = 1; record_type <= 22; record_type++) {
        if (get_history_tab_for_record(record_type, 0) == 7) {
            if (comp->statistics->is_record_available(record_type) != 0) {
                comp->statistics->get_record_title(record_type, out, 200);
                print_to_text(text_buffer, leading_space_format, out);
                if ((s8)record_type == page_value_3) {
                    ((T *)page_displays[current_page].display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 9, record_type, menu);
                    strcpy(text, scratch_text_buffer);
                } else {
                    ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 9, record_type, menu);
                }
            } else {
                comp->statistics->get_record_title(record_type, text_buffer, 2000);
                ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, menu);
            }
        }
    }
    top += 25;
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text, 1);
    top += 40;
    u8 shown = (bottom - top) / here::get_font_height(2);
    s32 list = ((T *)page_displays[current_page].display)->create_area(110, top, 780, bottom, 2, (u32)&text_style, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = comp->statistics->collect_record_history((u32)&page_value_2);
        screens.set_page_value(9, (s32)page_value, 0);
        screens.set_page_value(10, page_value_2, 0);
    }
    s32 index = 0;
    if (page_value_2 > 0) {
        Row619 *record = page_value;
        s8 record_type_2 = page_value_3;
        do {
            if (record->season_year > 0) {
                format_competition_season(record->season_year, comp->competition, text_buffer, 2000);
                ((T *)&screens)->add_label(list, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                comp->statistics->describe_record_from_book((RecordBook *)((s32)record + 2), record_type_2, (u32)&text_2);
                ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, 0, 0);
                ((CompText *)&text_2)->draw_wrapped_text(list, 190, 750, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
            index++;
            record++;
        } while (index < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)&screens)->add_label(list, 0, row, 2, 0, 1, 2, yellow_colour, 0);
            ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            row_index = row;
            row = row_index + 1;
        } while (row_index + 1 < shown);
    }
    s32 page_value_4 = screens.get_page_value(24);
    enable(page_displays[current_page].display, (s16)list, page_value_4);
    screens.set_page_value(25, (s16)list, 0);
}

// fn_0049b250 exact
namespace here {
    s8 get_history_tab_for_record(s8, s32);  // fn_0049eb80
}

s32 click_competition_history_screen(s32 row)
{
    s32 result;
    Person *row_value_2;
    s32 comp = screens.get_page_value(0);
    s8 tab = screens.get_page_value(1);
    s32 row_2 = row;
    switch (tab) {
    case 1:
        if ((s16)row_2 != -1) {
            screens.set_page_value(4, screens.get_list_first_line(screens.get_page_value(5)), 0);
        }
        break;
    case 2:
        if ((s16)row_2 != -1) {
            screens.set_page_value(7, screens.get_list_first_line(screens.get_page_value(8)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 3) {
            row_value_2 = ((ClubScreens *)page_displays[current_page].display)->get_row_item_data(row_2);
            if ((s32)row_value_2 != screens.get_page_value(6)) {
                screens.set_page_value(6, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
                return -11;
            }
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 4) {
            s8 row_data = ((ClubScreens *)&screens)->get_row_data(row_2);
            s8 page_choice = here::get_history_tab_for_record(row_data, (u32)&row);
            if (page_choice > -1) {
                screens.set_page_value(1, page_choice, 0);
                screens.set_page_value(row, row_data, 0);
                screens.set_page_value(row + 1, 0, 0);
                return -11;
            }
        }
        break;
    case 3:
        if ((s16)row_2 != -1) {
            screens.set_page_value(12, screens.get_list_first_line(screens.get_page_value(13)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 5) {
            s32 row_data_2 = ((ClubScreens *)&screens)->get_row_data(row_2);
            if (row_data_2 != screens.get_page_value(11)) {
                screens.set_page_value(11, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
                return -11;
            }
        }
        break;
    case 4:
        if ((s16)row_2 != -1) {
            screens.set_page_value(15, screens.get_list_first_line(screens.get_page_value(16)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 6) {
            s32 row_data_3 = ((ClubScreens *)&screens)->get_row_data(row_2);
            if (row_data_3 != screens.get_page_value(14)) {
                screens.set_page_value(14, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
                return -11;
            }
        }
        break;
    case 5:
        if ((s16)row_2 != -1) {
            screens.set_page_value(18, screens.get_list_first_line(screens.get_page_value(19)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 7) {
            s32 row_data_4 = ((ClubScreens *)&screens)->get_row_data(row_2);
            if (row_data_4 != screens.get_page_value(17)) {
                screens.set_page_value(17, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
                return -11;
            }
        }
        break;
    case 6:
        if ((s16)row_2 != -1) {
            screens.set_page_value(21, screens.get_list_first_line(screens.get_page_value(22)), 0);
        }
        if (((ClubScreens *)&screens)->get_row_action(row_2) == 8) {
            s32 row_data_5 = ((ClubScreens *)&screens)->get_row_data(row_2);
            if (row_data_5 != screens.get_page_value(20)) {
                screens.set_page_value(20, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
                return -11;
            }
        }
        break;
    case 7:
        result = select_record_type_comp_screens(row_2);
        if (result != 0) {
            return result;
        }
        break;
    }
    s32 row_action = ((ClubScreens *)&screens)->get_row_action(row_2);
    if (row_action == 1) {
        open_competition_history_screen((Competition *)((ClubScreens *)&screens)->get_row_data(row_2), row_action);
        return -4;
    }
    if (((ClubScreens *)&screens)->get_row_action(row_2) == 10) {
        open_history_page(get_competition_name((Competition *)*(s32 *)(comp + 4)));
        return -4;
    }
    if (((ClubScreens *)&screens)->get_row_action(row_2) == 2) {
        s32 row_data_6 = ((ClubScreens *)&screens)->get_row_data(row_2);
        if (row_data_6 != screens.get_page_value(1)) {
            screens.set_page_value(1, ((ClubScreens *)&screens)->get_row_data(row_2), 0);
            return -11;
        }
    }
    s32 result_2 = run_menubar_action(row_2);
    if (result_2 == 0) {
        s32 result_3 = follow_screen_link(row_2);
        return result_3;
    }
    return result_2;
}

// fn_0049b6e0 exact
u32 select_record_type_comp_screens(s16 item)
{
    if (item != -1) {
        screens.set_page_value(24, screens.get_list_first_line(screens.get_page_value(25)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, item);
    if (action == 9) {
        s32 choice = row_second((u32)&screens, item);
        if (choice != screens.get_page_value(23)) {
            s32 record_choice = row_second((u32)&screens, item);
            screens.set_page_value(23, record_choice, 0);
            return -11;
        }
    }
    return 0;
}

// fn_0049b7e0 exact
void free_history_records()
{
    if (screens.get_page_value(9) != 0) {
        free_memory(screens.get_page_value(9));
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, 0, 0);
    }
}

// fn_0049b830 exact
extern "C" s32 abs(s32);

void open_league_progress_screen(MatchFixture *match_key)
{
    s32 table_entry;
    s32 home_table_entry = 0;
    s32 away_table_entry = 0;
    if (match_key == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_screens_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1bb1);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (abs((s32)match_key) >= 0x2710) {
        if (find_match_table_entries(match_key, (u32)&table_entry, (u32)&home_table_entry, (u32)&away_table_entry) == 0 && home_table_entry == 0 && away_table_entry == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(comp_screens_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1bbd);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        if (screens.open_page((u32)draw_league_progress_screen, (char *)(u32)click_league_progress_screen, 0, 0, 0) != 0) {
            screens.set_page_value(0, table_entry, 0);
            screens.set_page_value(1, home_table_entry, 0);
            screens.set_page_value(2, away_table_entry, 0);
            screens.set_page_value(3, 0, 0);
            screens.set_page_value(4, 0, 0);
        }
    }
}

// fn_0049b990 plays
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s16, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s16, u16, s32);  // fn_00804100
};
struct PlotObject { u8 body[0x1c]; PlotObject(s32, s32, s32, s32, s32); };  // fn_007c6fc0
namespace here {
    void format_stage_name(s32, s32, u16, s32);  // fn_004b4850
    s32 get_font_height(s16);  // fn_005e5cd0
}
void before() {}

void draw_league_progress_screen()
{
    char out[2000];
    char local_fac__0[2000];
    u8 frame[4];
    s16 row_data;
    s32 title_text_colour;
    s32 competition_colour;
    s32 index;
    Plot *graph;
    graph = 0;
    *(s8 *)&row_data = 3;
    *(s8 *)((u8 *)&row_data + 1) = 10;
    League *stage = (League *)screens.get_page_value(0);
    if (stage == 0) {
        REPORT_ERROR(comp_screens_source, 0x1bea);
        return;
    }
    TeamEntry *first_team = (TeamEntry *)screens.get_page_value(1);
    TeamEntry *second_team = (TeamEntry *)screens.get_page_value(2);
    set_competition_background(stage->competition, 0, 0);
    get_competition_colours(stage->competition, (u32)&title_text_colour, (u32)&competition_colour);
    screens.draw_title_bar(competition_colour, title_text_colour, stage->competition->name);
    s16 name_id = stage->competition_name_id;
    if (name_id != 0) {
        here::format_stage_name((u32)local_fac__0, 2000, name_id, 0);
        format_text(text_buffer, league_progress_screen_text_1, local_fac__0);
    } else {
        format_text(text_buffer, league_progress_screen_text_2);
    }
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    ((Display *)page_displays[current_page].display)->create_area(110, 145, 615, 535, 1, 0, 1, 0, 2, 0, -1);
    stage->split_phase = 0;
    stage->sort_table(0);
    graph = (Plot *)new PlotObject(1, stage->team_count, stage->matches_per_team, 1, (second_team != 0) + (first_team != 0));
    if (first_team != 0) {
        s32 point_count = *(s8 *)((s32)first_team + 17);
        graph->add_plot_series(point_count, yellow_colour, first_team->club->short_name);
        s32 point_index = 0;
        if (point_count > 0) {
            do {
                graph->add_plot_point(0, point_index, *(s8 *)(*(s32 *)((s32)first_team + 9) + point_index++) + 1);
            } while (point_index < point_count);
        }
    }
    if (second_team != 0) {
        s32 point_count_2 = *(s8 *)((s32)second_team + 17);
        graph->add_plot_series(point_count_2, red_colour, second_team->club->short_name);
        s32 x = 0;
        if (point_count_2 > 0) {
            do {
                graph->add_plot_point(first_team != 0, x, *(s8 *)(*(s32 *)((s32)second_team + 9) + x++) + 1);
            } while (x < point_count_2);
        }
    }
    format_text(local_fac__0, average_points_view_text_4, empty_text);
    format_text(out, league_progress_screen_text_3, empty_text);
    graph->draw_plot_lines(115, 150, 605, 530, local_fac__0, out);
    if (graph != 0) {
        graph->free_plot();
        delete_object((s32)graph);
    }
    u8 columns = 380 / here::get_font_height(2);
    s16 list = ((Display *)page_displays[current_page].display)->create_area(620, 145, 780, 535, 2, (char *)&row_data, columns, 0, 1, 0, -1);
    if (stage->team_count > 0) {
        index = 0;
        do {
            TeamEntry *entry = ((WcAsiaLeague *)stage)->get_team_entry(index);
            ((T *)&screens)->add_button(list, 0, index, 48, navy_colour, 12, 1, light_grey_colour, (s32)format_ordinal(entry->position + 1, 3), 1, (s32)entry);
            if (entry == first_team) {
                print_to_text(text_buffer, text_format, (s32)entry->club->short_name);
                ((T *)&screens)->add_button(list, 1, index, 2, 0, 1, 2, yellow_colour, (u32)text_buffer, 1, (s32)entry);
            } else if (entry == second_team) {
                print_to_text(text_buffer, text_format, (s32)entry->club->short_name);
                ((T *)&screens)->add_button(list, 1, index, 2, 0, 1, 2, red_colour, (u32)text_buffer, 1, (s32)entry);
            } else {
                print_to_text(text_buffer, text_format, (s32)entry->club->short_name);
                ((T *)&screens)->add_button(list, 1, index, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer, 1, (s32)entry);
            }
            index++;
        } while (index < stage->team_count);
    } else {
        index = 0;
    }
    s32 columns_2 = columns;
    if (index < columns_2) {
        do {
            ((T *)&screens)->add_label(list, 0, index, 2, 0, 1, 2, light_grey_colour, 0);
            ((T *)&screens)->add_label(list, 1, index, 2, 0, 1, 2, light_grey_colour, 0);
            index++;
        } while (index < columns_2);
    }
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
    s32 page_value = screens.get_page_value(3);
    if (list != -1) {
        ((Area *)(page_displays[current_page].display + list * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(4, list, 0);
}

// fn_0049bef0 exact
inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}

u32 click_league_progress_screen(s32 row)
{
    if ((s16)row != -1) {
        screens.set_page_value(3, screens.get_list_first_line(screens.get_page_value(4)), 0);
    }
    if (row_kind((u32)&screens, (s16)row) == 1) {
        if (row_second((u32)&screens, (s16)row) == screens.get_page_value(1)) {
            screens.set_page_value(1, 0, 0);
        } else if (row_second((u32)&screens, (s16)row) == screens.get_page_value(2)) {
            screens.set_page_value(2, 0, 0);
        } else if (screens.get_page_value(1) == 0) {
            screens.set_page_value(1, row_second((u32)&screens, (s16)row), 0);
        } else {
            screens.set_page_value(2, row_second((u32)&screens, (s16)row), 0);
        }
        return -11;
    }
    s32 r = run_menubar_action(row);
    if (r == 0) r = follow_screen_link(row);
    return r;
}

// fn_0049c0b0 exact
u32 open_world_rankings_screen()
{
    s32 result = screens.open_page((u32)draw_world_rankings_screen, (char *)(u32)click_world_rankings_screen, 0, (char *)(u32)free_screen_list, 0);
    if (result != 0) {
        screens.set_page_value(0, 0, 0);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 1, 0);
        result = screens.set_page_value(3, 1, 0);
    }
    return result;
}

// fn_0049c120 plays
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 get_month_name(s32);  // fn_0054d3b0
    s32 get_font_height(s32);  // fn_005e5cd0
}

void draw_world_rankings_screen()
{
    struct Frame {
        u8 unused[4];
        s32 page_value;
        s32 column_widths;
        s32 part_c;
        u8 unused_2[4];
        s32 title_colour;
        u8 unused_3[520];
    } frame;
    s32 *count;
    Continent *continent;
    Nation *nation;
    *(s8 *)&frame.column_widths = 4;
    *(s8 *)((u8 *)&frame.column_widths + 1) = 22;
    *(s8 *)((u8 *)&frame.column_widths + 2) = 19;
    *(s8 *)((u8 *)&frame.column_widths + 3) = 5;
    s32 rankings = screens.get_page_value(0);
    frame.page_value = screens.get_page_value(1);
    s32 page = screens.get_page_value(2);
    set_nation_background(0, 0, 0);
    get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&frame.part_c, (u32)&frame.title_colour);
    format_text(text_buffer, world_rankings_screen_text_1);
    screens.draw_title_bar(frame.title_colour, frame.part_c, text_buffer);
    draw_menubar(4, 0);
    s32 rankings_record = (s32)competition_manager->fifa_rankings;
    u16 rankings_year = *(u16 *)(rankings_record + 7);
    format_text(text_buffer, world_rankings_screen_text_2, here::get_month_name(((DbFiles *)(rankings_record + 5))->month_index()), rankings_year);
    screens.draw_heading(text_buffer, 1);
    u8 rows_per_page = 349 / here::get_font_height(3);
    if (rankings == 0) {
        s32 ranked_nations = competition_manager->fifa_rankings->get_ranked_nations((u32)&frame.page_value);
        if (ranked_nations == 0) {
            REPORT_ERROR(comp_screens_source, 0x1d0f);
            return;
        }
        screens.set_page_value(0, ranked_nations, 0);
        screens.set_page_value(1, frame.page_value, 0);
        rankings = ranked_nations;
    }
    s32 page_size = rows_per_page;
    s32 page_count = (frame.page_value % page_size != 0) + frame.page_value / page_size;
    screens.set_page_value(3, (s16)page_count, 0);
    add_page_buttons(780, 145, page, page_count, 1, 2, 3, 4);
    s16 list = ((Display *)page_displays[current_page].display)->create_area(110, 170, 780, 535, 4, (char *)&frame.column_widths, rows_per_page, 0, 2, 0, -1);
    s32 page_number = (s16)page;
    s32 page_start = (page_number - 1) * page_size;
    s32 rank = (page_number - 1) * page_size;
    count = (s32 *)(rankings + page_start * 4);
    for (s32 index = 0; index < page_size; index = index + 1, rank = rank + 1) {
        if (page_start + index >= frame.page_value) {
            break;
        }
        ((SearchEditSession *)&screens)->add_label(list, 0, index, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(rank + 1, -1));
        nation = &nations[*(s32 *)*count];
        print_to_text(text_buffer, text_format, nation->name);
        ((SearchEditSession *)&screens)->add_button(list, 1, index, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, (s32)get_national_team(nation));
        continent = nation->continent;
        if (continent != 0) {
            ((SearchEditSession *)&screens)->add_label(list, 2, index, 1, 0, 1, 2, yellow_colour, continent->name);
        }
        print_to_text(text_buffer, decimal_format, *(float *)(*count + 12) * 10.0);
        ((SearchEditSession *)&screens)->add_label(list, 3, index, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
        count++;
    }
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}

// fn_0049c510 exact
inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}

s32 click_world_rankings_screen(s32 row)
{
    s16 page = screens.get_page_value(2);
    s16 page_count = screens.get_page_value(3);
    s32 new_page;
    if (row_kind((u32)&screens, (s16)row) == 1) {
        new_page = page - 10 > 1 ? page - 10 : 1;
        screens.set_page_value(2, (s16)new_page, 0);
        return -11;
    } else if (row_kind((u32)&screens, (s16)row) == 2) {
        new_page = page - 1 > 1 ? page - 1 : 1;
        screens.set_page_value(2, (s16)new_page, 0);
        return -11;
    } else if (row_kind((u32)&screens, (s16)row) == 3) {
        new_page = page + 1 < page_count ? page + 1 : page_count;
        screens.set_page_value(2, (s16)new_page, 0);
        return -11;
    } else if (row_kind((u32)&screens, (s16)row) == 4) {
        new_page = page + 10 < page_count ? page + 10 : page_count;
        screens.set_page_value(2, (s16)new_page, 0);
        return -11;
    } else {
        s32 r = run_menubar_action(row);
        if (r == 0) r = follow_screen_link(row);
        return r;
    }
}

// fn_0049c6c0 exact
void free_screen_list()
{
    s32 page_value = screens.get_page_value(0);
    if (page_value != 0) {
        free_memory(page_value);
        screens.set_page_value(0, 0, 0);
        screens.set_page_value(1, 0, 0);
    }
}

// fn_0049c700 exact
u32 open_uefa_coefficients_screen()
{
    u32 result = screens.open_page((u32)draw_uefa_coefficients_screen, (char *)(u32)click_uefa_coefficients_screen, 0, 0, 0);
    if (result) {
        screens.set_page_value(0, 0, 0);
        result = screens.set_page_value(1, 0, 0);
    }
    return result;
}

// fn_0049c740 exact alone
#include "match.h"

extern "C" u8 text_format[];
extern "C" u8 number_format[];
extern "C" u8 decimal_format[];
extern "C" u8 uefa_coefficients_screen_text_5[];
extern "C" u8 uefa_coefficients_screen_text_4[];
extern "C" u8 uefa_name[];
extern "C" u8 uefa_coefficients_screen_text_3[];
extern "C" u8 uefa_coefficients_screen_text_2[];
extern "C" u8 uefa_coefficients_screen_text_1[];
extern "C" u8 EUROPEAN_CHAMPIONS_CUP[];
extern "C" u8 UEFA_CUP[];
extern "C" u8 INTER_TOTO_CUP[];
extern "C" u8 empty_text[];
extern "C" u8 competitions[];
extern "C" u8 grey_colour[];
extern "C" u8 light_grey_colour[];
extern "C" u8 dark_purple_colour[];
extern "C" u8 yellow_colour[];
extern "C" u8 navy_colour[];
extern "C" u8 screens[];
extern "C" u8 page_displays[];
extern "C" u8 current_page[];
extern "C" u8 uefa_seeding_2[];
extern "C" u8 text_buffer[];
void set_competition_background(s32, s32, s32);  // fn_0041c410
s32 get_national_team(s32);  // fn_0053b3d0
void get_competition_colours(s32, s32, s32);  // fn_0053b7c0
s32 get_font_height(s16);  // fn_005e5cd0
s32 add_back_next_buttons(s32, s32);  // fn_005edcc0
void format_text(s32, s32, ...);  // fn_0066f4e0
void draw_menubar(u8, s32);  // fn_0075db00
s32 format_ordinal(s32, s32);  // fn_0090c310
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
struct T {
    void set_scroll_line(s32);  // fn_00403320
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s32 is_newest_page();  // fn_007febb0
    s32 is_first_page(s32);  // fn_007fec60
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
    void draw_heading(s32, s32);  // fn_00803f80
    void add_button(s32, s32, s32, s32, s16, s32, s16, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s16, s16, s32);  // fn_00804100
    s8 get_nation_records(s32);  // fn_00903590
};

u32 draw_uefa_coefficients_screen()  // fn_0049c740
{
    s32 nation_records;
    s32 competition_paper_colour;
    struct { u8 a[8]; u8 b[8]; } fr;
#define local_18 fr.a
#define local_10 fr.b
    s32 list;
    s32 page_value;
    s32 nation_total;
    s32 position;
    s32 record_offset;
    *(s8 *)local_10 = 4;
    *(s8 *)(local_10 + 1) = 21;
    *(s8 *)(local_10 + 2) = 6;
    *(s8 *)(local_10 + 3) = 6;
    *(s8 *)(local_10 + 4) = 6;
    *(s8 *)(local_10 + 5) = 7;
    set_competition_background(*(s32 *)EUROPEAN_CHAMPIONS_CUP * 107 + *(s32 *)competitions, 0, 0);
    get_competition_colours(*(s32 *)EUROPEAN_CHAMPIONS_CUP * 107 + *(s32 *)competitions, (u32)&competition_paper_colour, (u32)local_18);
    format_text((u32)text_buffer, (u32)uefa_coefficients_screen_text_1);
    ((T *)(u32)screens)->draw_title_bar(*(s32 *)local_18, *&competition_paper_colour, (u32)text_buffer);
    draw_menubar(4, 0);
    format_text((u32)text_buffer, (u32)uefa_coefficients_screen_text_2, *(u16 *)(*(s32 *)uefa_seeding_2 + 1081), (*(u16 *)(*(s32 *)uefa_seeding_2 + 1081) + 1) % 100);
    ((T *)(u32)screens)->draw_heading((u32)text_buffer, 1);
    *(s8 *)(local_18 + 4) = 374 / get_font_height(3);
    list = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->create_area(110, 145, 780, 535, 6, (u32)local_10, *(s32 *)(local_18 + 4), 0, 2, 0, -1);
    format_text((u32)text_buffer, (u32)uefa_coefficients_screen_text_3);
    ((T *)(u32)screens)->add_button(list, 2, 0, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer, 2000, *(s32 *)EUROPEAN_CHAMPIONS_CUP * 107 + *(s32 *)competitions);
    format_text((u32)text_buffer, (u32)uefa_name);
    ((T *)(u32)screens)->add_button(list, 3, 0, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer, 2000, *(s32 *)UEFA_CUP * 107 + *(s32 *)competitions);
    format_text((u32)text_buffer, (u32)uefa_coefficients_screen_text_4, (u32)empty_text);
    ((T *)(u32)screens)->add_button(list, 4, 0, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer, 2000, *(s32 *)INTER_TOTO_CUP * 107 + *(s32 *)competitions);
    format_text((u32)text_buffer, (u32)uefa_coefficients_screen_text_5);
    ((T *)(u32)screens)->add_label(list, 5, 0, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer);
    nation_total = (s8)((T *)*(s32 *)uefa_seeding_2)->get_nation_records((u32)&nation_records);
    if (nation_total > 0) {
        position = 1;
        record_offset = 0;
        do {
            ((T *)(u32)screens)->add_label(list, 0, position, 48, *(s16 *)navy_colour, 12, 1, *(s16 *)light_grey_colour, format_ordinal(position, -1));
            print_to_text((u32)text_buffer, (u32)text_format, *(s32 *)(record_offset + *&nation_records + 4) + 56);
            ((T *)(u32)screens)->add_button(list, 1, position, 1, 0, 1, 3, *(s16 *)light_grey_colour, (u32)text_buffer, 2005, get_national_team(*(s32 *)(record_offset + *&nation_records + 4)));
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(record_offset + *&nation_records + 12));
            ((T *)(u32)screens)->add_label(list, 2, position, 1, 0, 12, 2, *(s16 *)yellow_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(record_offset + *&nation_records + 13));
            ((T *)(u32)screens)->add_label(list, 3, position, 1, 0, 12, 2, *(s16 *)yellow_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)number_format, *(s8 *)(record_offset + *&nation_records + 14));
            ((T *)(u32)screens)->add_label(list, 4, position, 1, 0, 12, 2, *(s16 *)yellow_colour, (u32)text_buffer);
            print_to_text((u32)text_buffer, (u32)decimal_format, *(float *)(record_offset + *&nation_records + 8));
            ((T *)(u32)screens)->add_label(list, 5, position, 48, *(s16 *)dark_purple_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer);
            record_offset += 18;
            position++;
        } while (position - 1 < nation_total);
    }
    page_value = ((T *)(u32)screens)->get_page_value(0);
    if ((s16)list != -1) {
        ((T *)(*(s32 *)((u32)page_displays + *(s16 *)current_page * 768) + (s16)list * 3057 + 4))->set_scroll_line(page_value);
    }
    ((T *)(u32)screens)->set_page_value(1, (s16)list, 0);
    return add_back_next_buttons(((T *)(u32)screens)->is_first_page(0) == 0, ((T *)(u32)screens)->is_newest_page() == 0);
}

// fn_0049cc10 exact
u32 click_uefa_coefficients_screen(s32 row)
{
    if ((s16)row != -1) {
        screens.set_page_value(0, screens.get_list_first_line(screens.get_page_value(1)), 0);
    }
    s32 result = run_menubar_action(row);
    if (result == 0) {
        s32 result_2 = follow_screen_link(row);
        return result_2;
    }
    return result;
}

// fn_0049cc60 exact
void open_apply_confirm_screen(s32 person, s32 news_index)
{
    if (screens.open_page((u32)draw_apply_confirm_screen, (char *)(u32)click_apply_confirm_screen, 1, 0, 0) != 0) {
        screens.set_page_value(0, person, 0);
        screens.set_page_value(1, news_index, 0);
    }
}

// fn_0049ccb0 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};

void draw_apply_confirm_screen()
{
    s16 local_a;
    s32 value;
    s32 competition_colour;
    char *first_arg;
    s32 inter_toto_cup = INTER_TOTO_CUP;
    *(s8 *)&local_a = 3;
    *(s8 *)((u8 *)&local_a + 1) = 1;
    Competition *competition = &competitions[inter_toto_cup];
    set_competition_background(competition, 0, 0);
    draw_menubar(4, 0);
    get_competition_colours(competition, (u32)&value, (u32)&competition_colour);
    first_arg = competition->name;
    screens.draw_title_bar(competition_colour, value, first_arg);
    format_text(text_buffer, please_confirm_title);
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, apply_confirm_screen_text_1, competition->name_gender, competition->name_gender, first_arg);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, first_arg, 2000, (s32)competition, 0);
    s32 list = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&local_a, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(list, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(list, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}

// fn_0049ce50 exact
s32 click_apply_confirm_screen(s32 row)
{
    Person *person;
    Message message(0, 0);
    person = (Person *)screens.get_page_value(0);
    s32 news_index = screens.get_page_value(1);
    s32 row_kind = row_first_or_usual((u32)&screens, (s16)row);
    if (row_kind == 2) {
        if (news_manager->find_news(person, news_index, (NewsObject2 *)&message) == 0) {
            REPORT_ERROR(comp_screens_source, 0x1e7f);
            return 0;
        } else {
            uefa_seeding_2->add_shortlist_club(&clubs[((NewsObject *)&message)->get_value(1)]);
            news_manager->set_news_value(person, news_index, 0, 1, 0);
            news_manager->set_news_value(person, news_index, 3, 1, 0);
            return -9;
        }
    } else {
        s32 row_2 = row_first_or_usual((u32)&screens, (s16)row);
        if (row_2 == 1) {
            news_manager->set_news_value(person, news_index, 0, 1, 0);
            news_manager->set_news_value(person, news_index, 3, 0, 0);
            return -9;
        } else {
            s32 r = run_menubar_action(row);
            if (r == 0) {
                r = follow_screen_link(row);
            }
            return r;
        }
    }
}

// fn_0049d070 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};

u8 draw_competition_shortcuts(Comp *comp, s16 back_colour, s16 text_colour, s32 club_action, s32 history_action)
{
    char unused[512];
    s32 *pointer;
    if (is_competition_screen_shown == 0) {
        return 1;
    }
    if (comp == 0) {
        REPORT_ERROR(comp_screens_source, 0x1ec4);
        return 0;
    }
    s32 menu = -1;
    s8 competition_nation_slot = get_competition_nation_slot(comp->competition);
    s32 slot_offset = competition_nation_slot * 9;
    pointer = (s32 *)((u32)nation_season_table + slot_offset * 8);
    menu = -1;
    if (*(s32 *)((u32)nation_competition_lists + slot_offset * 8) != 0) {
        for (s32 index = 0; index < pointer[3]; index++) {
            s32 competition_entry = ((s32 *)pointer[4])[index];
            if (competition_entry != 0) {
                if ((s16)menu == -1) {
                    menu = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, back_colour, 12, 1, text_colour, 0, 0, 0));
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(*(s32 *)(competition_entry + 4) + 56), 0, club_action, *(s32 *)(competition_entry + 4), menu);
            }
        }
    }
    s16 result = menu;
    s16 shortcut_result = menu;
    if (has_history_file(get_competition_name(comp->competition)) != 0) {
        if ((s16)menu == -1) {
            result = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, back_colour, 12, 1, text_colour, 0, 0, 0));
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, menu);
        }
        format_text(text_buffer, history_tab_label, empty_text);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, history_action, 0, result);
        shortcut_result = result;
    }
    return shortcut_result != -1;
}

// fn_0049d380 plays alone
#include "game.h"
#pragma pack(1)

u32 draw_stage_menus(Comp *comp, s32 selected_stage, s32 top)
{
    struct Frame {
        u8 unused[4];
        s32 main_menu_id;
        s32 sub_menu_id;
        u8 unused_2[4];
        char main_label[200];
        char round_label[200];
        char group_stage_label[200];
        u8 unused_3[512];
    } frame;
    s32 stage_index;
    s32 group_size;
    Comp *stage;
    s8 stage_kind;
    s32 i;
    s32 round_total;
    s16 competition_name_id;
    s32 item_index;
    s32 named_round_total;
    s8 round_count;
    s32 j;
    s32 league_round_total;
    s32 selected_member_index;
    s32 group_end;
    s32 group_name_id;
    s32 member_stage_index;
    s32 scan_stage_index;
    s32 last_stage_index_2;
    s32 final_stage_index;
    if (comp == 0) {
        REPORT_ERROR(comp_screens_source, 0x1f1b);
        return 0;
    }
    final_stage_index = comp->last_stage_index;
    stage_index = -1;
    if (final_stage_index == -1 && comp->stage_kind == 2) {
        return 0;
    }
    if (final_stage_index == -1 && comp->stage_kind == 1 && comp->round_count == 1) {
        return 0;
    }
    format_text(frame.main_label, average_points_view_text_1);
    format_text(frame.group_stage_label, stage_menus_text_1);
    format_text(frame.round_label, stage_menus_text_2);
    last_stage_index_2 = comp->last_stage_index;
    frame.main_menu_id = -1;
    frame.sub_menu_id = -1;
    if (last_stage_index_2 >= -1) {
        do {
            stage = (Comp *)comp->get_stage(stage_index);
            group_name_id = get_stage_group_name_id(stage->competition_name_id);
            if (group_name_id != -1) {
                scan_stage_index = stage_index + 1;
                if (scan_stage_index <= comp->last_stage_index) {
                    group_size = 1;
                    do {
                        if (get_stage_group_name_id(((Comp *)((s32 *)comp->stages)[scan_stage_index])->competition_name_id) != group_name_id) {
                            break;
                        }
                        group_size++;
                        scan_stage_index++;
                    } while (scan_stage_index <= comp->last_stage_index);
                } else {
                    group_size = 1;
                }
                if (group_size == comp->last_stage_index + 2) {
                    member_stage_index = stage_index;
                    if (stage_index < group_size + stage_index) {
                        do {
                            add_stage_menu_item((u32)&frame.main_menu_id, 655, top, 780, top + 20, frame.group_stage_label, ((Comp *)comp->get_stage(member_stage_index))->competition_name_id, 0, member_stage_index, 0);
                            member_stage_index++;
                        } while (member_stage_index < group_size + stage_index);
                    }
                } else {
                    add_stage_menu_item((u32)&frame.main_menu_id, 655, top, 780, top + 20, frame.main_label, group_name_id, 0, stage_index, 0);
                    if (selected_stage >= stage_index) {
                        group_end = group_size + stage_index;
                        if (selected_stage < group_end) {
                            selected_member_index = stage_index;
                            if (stage_index < group_end) {
                                do {
                                    add_stage_menu_item((u32)&frame.sub_menu_id, 528, top, 653, top + 20, frame.group_stage_label, ((Comp *)comp->get_stage(selected_member_index))->competition_name_id, 0, selected_member_index, 0);
                                    selected_member_index++;
                                } while (selected_member_index < group_size + stage_index);
                            }
                        }
                    }
                }
                stage_index = group_size + stage_index - 1;
            } else {
                stage_kind = stage->stage_kind;
                if (stage_kind == 1) {
                    if (comp->last_stage_index == -1) {
                        for (j = 0; j < stage->round_count; j++) {
                            league_round_total = stage->total_round_count;
                            if (j == league_round_total - 2 && stage->rounds[league_round_total - 1].round_name_id == 140) {
                                add_stage_menu_item((u32)&frame.main_menu_id, 655, top, 780, top + 20, frame.round_label, stage->competition_name_id, 140, stage_index, league_round_total - 1);
                            }
                            add_stage_menu_item((u32)&frame.main_menu_id, 655, top, 780, top + 20, frame.round_label, stage->competition_name_id, stage->rounds[j].round_name_id, stage_index, j);
                        }
                    } else {
                        round_count = stage->round_count;
                        if (round_count == 1) {
                            add_stage_menu_item((u32)&frame.main_menu_id, 655, top, 780, top + 20, frame.main_label, stage->competition_name_id, stage->rounds->round_name_id, stage_index, 0);
                        } else {
                            competition_name_id = stage->competition_name_id;
                            if (competition_name_id == 0) {
                                item_index = 0;
                                if (round_count > 0) {
                                    do {
                                        named_round_total = stage->total_round_count;
                                        if (item_index == named_round_total - 2 && stage->rounds[named_round_total - 1].round_name_id == 140) {
                                            add_stage_menu_item((u32)&frame.main_menu_id, 655, top, 780, top + 20, frame.main_label, 0, 140, stage_index, named_round_total - 1);
                                        }
                                        add_stage_menu_item((u32)&frame.main_menu_id, 655, top, 780, top + 20, frame.main_label, 0, stage->rounds[item_index].round_name_id, stage_index, item_index);
                                        item_index++;
                                    } while (item_index < stage->round_count);
                                }
                            } else {
                                add_stage_menu_item((u32)&frame.main_menu_id, 655, top, 780, top + 20, frame.main_label, competition_name_id, 0, stage_index, 0);
                                if (selected_stage == stage_index) {
                                    for (i = 0; i < stage->round_count; i++) {
                                        round_total = stage->total_round_count;
                                        if (i == round_total - 2 && stage->rounds[round_total - 1].round_name_id == 140) {
                                            add_stage_menu_item((u32)&frame.sub_menu_id, 528, top, 653, top + 20, frame.round_label, 0, 140, stage_index, round_total - 1);
                                        }
                                        add_stage_menu_item((u32)&frame.sub_menu_id, 528, top, 653, top + 20, frame.round_label, 0, stage->rounds[i].round_name_id, stage_index, i);
                                    }
                                }
                            }
                        }
                    }
                } else if (stage_kind == 2) {
                    add_stage_menu_item((u32)&frame.main_menu_id, 655, top, 780, top + 20, frame.main_label, stage->competition_name_id, 0, stage_index, 0);
                }
            }
            stage_index++;
        } while (stage_index <= comp->last_stage_index);
        if (*(s16 *)&frame.main_menu_id != -1 || *(s16 *)&frame.sub_menu_id != -1) {
            return 1;
        }
    }
    return 0;
}

// fn_0049d930 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, s16, s32, s32, s32, s32, s16);  // fn_0055f990
};

u32 add_stage_menu_item(s32 menu, s32 left, s32 top, s32 right, s32 bottom, char *title, s32 name_id, s32 round_id, s32 stage_index, s32 item_index)
{
    char file_type[256];
    char file_name[256];
    if (title == 0) {
        split_path(comp_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2001);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (*(s16 *)menu == -1) {
        *(s16 *)menu = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(left, top, right, bottom, 48, grey_colour, 12, 1, light_grey_colour, title, 0, 0));
        is_record_list_shown = 1;
    }
    format_stage_and_round(name_id, round_id, text_buffer, 2000, 0);
    if (text_buffer[0] == 0) {
        format_text(text_buffer, league_label);
    }
    ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 5, item_index + stage_index * 1000 + 1000, *(s16 *)menu);
    return 1;
}

// fn_0049db00 plays
#pragma pack(1)
struct T {
    s32 is_minor_competition(s32);  // fn_007e6f20
};

u32 draw_fixture_row_comp_screens(MatchFixture *match, s16 list, s32 row, s32 click_action)
{
    struct Frame {
        char out[8];
        char out_2[8];
        char out_3[8];
        char out_4[8];
        char out_5[8];
        char out_6[8];
        char out_7[2000];
        u8 unused[512];
    } frame;
    s32 text_width;
    City *city;
    Stadium *stadium;
    Club *club;
    Nation *nation;
    s8 away_comp_type;
    Comp *comp;
    Competition *fixture_competition;
    Competition *away_division;
    s32 away_competition_id;
    s32 conference_link_value;
    char *away_position_text;
    TeamEntry *away_team_entry;
    WcAsiaLeague *away_stage;
    s32 away_entry_index;
    Competition *away_stage_competition;
    s32 away_stage_index;
    s8 away_link_flag;
    s8 status_after_colon;
    s8 status_before_colon;
    Club *stats_match_index;
    s8 played_status;
    s8 shown_home_goals;
    s8 away_result_code;
    s8 home_result_code;
    s32 align;
    s8 away_unplayed_code;
    s8 home_unplayed_code;
    s8 first_leg_home_goals;
    Club *home_club;
    s8 home_link_flag;
    Competition *home_division;
    Competition *friendly_home_division;
    Nation *home_nation;
    s8 home_comp_type;
    Comp *home_comp;
    Competition *row_competition;
    s32 home_competition_id;
    char *home_position_text;
    TeamEntry *home_team_entry;
    WcAsiaLeague *home_stage;
    s32 home_entry_index;
    s32 reserve_lookup_result;
    Competition *home_stage_competition;
    s32 home_stage_index;
    if (match == 0) {
        REPORT_ERROR(comp_screens_source, 0x203e);
        return 0;
    }
    row_competition = match->competition;
    home_link_flag = match->home_is_first_team;
    home_club = match->home_club;
    if (row_competition != 0) {
        home_comp = (Comp *)*(s32 *)((s32)competition_objects + row_competition->id * 4);
        home_stage_index = match->stage_index;
        if (home_stage_index <= home_comp->last_stage_index) {
            home_stage = (WcAsiaLeague *)home_comp->get_stage(home_stage_index);
            if (home_stage != 0 && *(s8 *)((s32)home_stage + 67) == 2) {
                home_stage_competition = match->competition;
                if (home_stage_competition->id != AMERICAN_MAJOR_LEAGUE) {
                    reserve_lookup_result = ((T *)reserve_fixture_manager)->is_minor_competition((s32)home_stage_competition);
                    if (reserve_lookup_result == 0) {
                        home_entry_index = 0;
                        frame.out_7[0] = reserve_lookup_result;
                        if (home_stage->team_count > 0) {
                            do {
                                home_team_entry = home_stage->get_team_entry(home_entry_index);
                                if (home_team_entry->club == home_club) {
                                    home_position_text = format_ordinal(home_team_entry->position + 1, 3);
                                    strcpy(frame.out_7, home_position_text);
                                    break;
                                }
                                home_entry_index++;
                            } while (home_entry_index < home_stage->team_count);
                            if (frame.out_7[0] != 0) {
                                ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, click_action, (s32)match);
                                goto go_on_3;
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7);
                        goto go_on_3;
                    }
                }
            }
        }
        home_competition_id = match->competition->id;
        if (home_competition_id == AMERICAN_MAJOR_LEAGUE) {
            if (get_conference_code(match->home_club) == 1043) {
                format_text(frame.out_7, fixture_row_comp_screens_text_1, empty_text);
                ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, 2021, AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x209800);
            } else if (get_conference_code(match->home_club) == 1147) {
                format_text(frame.out_7, fixture_row_comp_screens_text_2, empty_text);
                ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, 2021, AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x23d800);
            } else {
                format_text(frame.out_7, fixture_row_comp_screens_text_3, empty_text);
                ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, 2021, AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x20a000);
            }
        } else if (home_competition_id == FRIENDLY) {
            if (match->home_club->nation == match->away_club->nation) {
                friendly_home_division = home_club->division;
                if (friendly_home_division != 0) {
                    if (*(s32 *)((s32)competition_objects + friendly_home_division->id * 4) != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, friendly_home_division->code, 2000, (s32)friendly_home_division);
                        goto go_on_3;
                    }
                    ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                    goto go_on_3;
                }
            }
            if (is_national_team(home_club) == 0) {
                ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, home_club->nation->code, 2005, (s32)get_national_team(home_club->nation));
            } else {
                ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, 0);
            }
        } else {
            home_comp_type = home_comp->team_tag_kind;
            if (home_comp_type == 1) {
                home_division = home_club->division;
                if (home_division != 0 && match->home_is_first_team != 0) {
                    if (*(s32 *)((s32)competition_objects + home_division->id * 4) != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, home_division->code, 2000, (s32)home_division);
                        goto go_on_3;
                    }
                    ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                    goto go_on_3;
                }
            }
            if (home_comp_type == 2) {
                home_nation = home_club->nation;
                if (home_nation != 0) {
                    ((SearchEditSession *)&screens)->add_button(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, home_club->nation->code, 2005, (s32)get_national_team(home_nation));
                } else {
                    ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, 0);
                }
            } else {
                ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, 0);
            }
        }
    } else {
        ((SearchEditSession *)&screens)->add_label(list, 0, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, 0);
    }
    go_on_3:;
    if (is_managed_by_human(home_club, 0, 1, 0, 0) != 0) {
        if (home_link_flag != 0) {
            ((SearchEditSession *)&screens)->add_button(list, 2, *(s32 *)row, 1, 0, 1, 3, yellow_colour, home_club->short_name, 2005, (s32)home_club);
        } else {
            ((SearchEditSession *)&screens)->add_button(list, 2, *(s32 *)row, 1, 0, 1, 3, yellow_colour, home_club->short_name, 2006, (s32)home_club);
        }
    } else if (home_link_flag != 0) {
        ((SearchEditSession *)&screens)->add_button(list, 2, *(s32 *)row, 1, 0, 1, 3, light_grey_colour, home_club->short_name, 2005, (s32)home_club);
    } else {
        ((SearchEditSession *)&screens)->add_button(list, 2, *(s32 *)row, 1, 0, 1, 3, light_grey_colour, home_club->short_name, 2006, (s32)home_club);
    }
    frame.out_3[0] = 0;
    frame.out_4[0] = 0;
    first_leg_home_goals = match->home_first_leg_goals;
    if (first_leg_home_goals != -1) {
        print_to_text(frame.out_4, number_format, first_leg_home_goals);
        print_to_text(frame.out_3, number_format, match->away_first_leg_goals);
        align = 3;
    } else {
        home_unplayed_code = match->home_result_code;
        if (home_unplayed_code == 1) {
            format_text(frame.out_4, write_file_mode);
        } else if (home_unplayed_code == 2) {
            format_text(frame.out_4, cup_draw_view_text_6);
        } else if (home_unplayed_code < 0) {
            print_to_text(frame.out_4, number_format, -home_unplayed_code);
        }
        away_unplayed_code = match->away_result_code;
        if (away_unplayed_code == 1) {
            format_text(frame.out_3, write_file_mode);
        } else if (away_unplayed_code == 2) {
            format_text(frame.out_3, cup_draw_view_text_6);
        } else if (away_unplayed_code < 0) {
            print_to_text(frame.out_3, number_format, -away_unplayed_code);
        }
        align = 1;
    }
    if (frame.out_4[0] != 0) {
        ((SearchEditSession *)&screens)->add_label(list, 1, *(s32 *)row, 1, 0, 12, align, yellow_colour, frame.out_4);
    }
    if (frame.out_3[0] != 0) {
        ((SearchEditSession *)&screens)->add_label(list, 7, *(s32 *)row, 1, 0, 12, align, yellow_colour, frame.out_3);
    }
    if (match->home_goals != -1) {
        home_result_code = match->home_result_code;
        frame.out_2[0] = 0;
        frame.out[0] = 0;
        if (home_result_code == 5) {
            format_text(frame.out, letter_s_suffix);
        } else if (home_result_code == 4) {
            format_text(frame.out, cup_draw_view_text_7);
        } else if (home_result_code == 3) {
            format_text(frame.out, letter_e_suffix);
        } else if (home_result_code == 6) {
            format_text(frame.out, letter_a_suffix);
        } else if (home_result_code == 8) {
            format_text(frame.out, write_file_mode);
        }
        away_result_code = match->away_result_code;
        if (away_result_code == 5) {
            format_text(frame.out_2, letter_s_suffix);
        } else if (away_result_code == 4) {
            format_text(frame.out_2, cup_draw_view_text_7);
        } else if (away_result_code == 3) {
            format_text(frame.out_2, letter_e_suffix);
        } else if (away_result_code == 6) {
            format_text(frame.out_2, letter_a_suffix);
        } else if (away_result_code == 8) {
            format_text(frame.out_2, write_file_mode);
        }
        shown_home_goals = match->home_extra_time_goals;
        if (shown_home_goals != -1) {
            print_to_text(frame.out_6, number_format, shown_home_goals);
            print_to_text(frame.out_5, number_format, match->away_extra_time_goals);
        } else {
            print_to_text(frame.out_6, number_format, match->home_goals);
            print_to_text(frame.out_5, number_format, match->away_goals);
        }
        if (frame.out[0] != 0) {
            ((SearchEditSession *)&screens)->add_label(list, 3, *(s32 *)row, 1, 0, 64, 1, yellow_colour, frame.out);
        }
        played_status = match->home_goals;
        if (played_status != -2 && played_status != -3) {
            stats_match_index = match->match_record_index;
            if ((s32)stats_match_index > -1 && match_stats->matches_index_entry((s32)stats_match_index, match->record_home_club, match->record_away_club, match->match_day, match->match_year) != 0) {
                print_to_text(text_buffer, trailing_pad_format, frame.out_6);
                ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                ((SearchEditSession *)&screens)->add_button(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, colon_text, 2003, (s32)match->match_record_index);
                print_to_text(text_buffer, indented_text_format, frame.out_5);
                ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                goto go_on_4;
            }
        }
        status_before_colon = match->home_goals;
        if (status_before_colon == -2) {
            format_text(text_buffer, fixture_row_comp_screens_text_4, empty_text);
            ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
        } else if (status_before_colon == -3) {
            format_text(text_buffer, fixture_row_comp_screens_text_5, empty_text);
            ((SearchEditSession *)&screens)->add_button(list, 4, *(s32 *)row, 1, 0, 12, 2, pale_cyan_colour, text_buffer, 2003, (s32)match->match_record_index);
        } else {
            print_to_text(text_buffer, trailing_pad_format, frame.out_6);
            ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
        }
        ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, colon_text);
        status_after_colon = match->home_goals;
        if (status_after_colon == -2) {
            format_text(text_buffer, fixture_row_comp_screens_text_6, empty_text);
            ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
        } else if (status_after_colon == -3) {
            format_text(text_buffer, fixture_row_comp_screens_text_7, empty_text);
            ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 2, pale_cyan_colour, text_buffer);
        } else {
            print_to_text(text_buffer, indented_text_format, frame.out_5);
            ((SearchEditSession *)&screens)->add_label(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
        }
        go_on_4:;
        if (frame.out_2[0] != 0) {
            ((SearchEditSession *)&screens)->add_label(list, 5, *(s32 *)row, 1, 0, 1, 1, yellow_colour, frame.out_2);
        }
    } else if (human_managers->is_same_as_pending_fixture(match, 0) != 0) {
        format_text(text_buffer, view_label);
        ((SearchEditSession *)&screens)->add_button(list, 4, *(s32 *)row, 1, 0, 12, 1, yellow_colour, text_buffer, 2002, (s32)match);
    } else {
        format_text(text_buffer, versus_label);
        ((SearchEditSession *)&screens)->add_button(list, 4, *(s32 *)row, 1, 0, 12, 3, pale_cyan_colour, text_buffer, 2002, (s32)match);
    }
    club = match->away_club;
    away_link_flag = match->away_is_first_team;
    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
        if (away_link_flag != 0) {
            ((SearchEditSession *)&screens)->add_button(list, 6, *(s32 *)row, 1, 0, 1, 3, yellow_colour, club->short_name, 2005, (s32)club);
        } else {
            ((SearchEditSession *)&screens)->add_button(list, 6, *(s32 *)row, 1, 0, 1, 3, yellow_colour, club->short_name, 2006, (s32)club);
        }
    } else if (away_link_flag != 0) {
        ((SearchEditSession *)&screens)->add_button(list, 6, *(s32 *)row, 1, 0, 1, 3, light_grey_colour, club->short_name, 2005, (s32)club);
    } else {
        ((SearchEditSession *)&screens)->add_button(list, 6, *(s32 *)row, 1, 0, 1, 3, light_grey_colour, club->short_name, 2006, (s32)club);
    }
    fixture_competition = match->competition;
    if (fixture_competition != 0) {
        away_stage_index = match->stage_index;
        comp = (Comp *)*(s32 *)((s32)competition_objects + fixture_competition->id * 4);
        if (away_stage_index <= comp->last_stage_index) {
            away_stage = (WcAsiaLeague *)comp->get_stage(away_stage_index);
            if (away_stage != 0 && *(s8 *)((s32)away_stage + 67) == 2) {
                away_stage_competition = match->competition;
                if (away_stage_competition->id != AMERICAN_MAJOR_LEAGUE) {
                    away_entry_index = ((T *)reserve_fixture_manager)->is_minor_competition((s32)away_stage_competition);
                    if (away_entry_index == 0) {
                        frame.out_7[0] = away_entry_index;
                        if (away_stage->team_count > (s16)away_entry_index) {
                            do {
                                away_team_entry = away_stage->get_team_entry(away_entry_index);
                                if (away_team_entry->club == club) {
                                    away_position_text = format_ordinal(away_team_entry->position + 1, 3);
                                    strcpy(frame.out_7, away_position_text);
                                    break;
                                }
                                away_entry_index++;
                            } while (away_entry_index < away_stage->team_count);
                            if (frame.out_7[0] != 0) {
                                ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, click_action, (s32)match);
                                goto go_on_6;
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7);
                        goto go_on_6;
                    }
                }
            }
        }
        away_competition_id = match->competition->id;
        if (away_competition_id == AMERICAN_MAJOR_LEAGUE) {
            if (get_conference_code(match->away_club) == 1043) {
                format_text(frame.out_7, fixture_row_comp_screens_text_1, empty_text);
                ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, 2021, AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x209800);
            } else {
                if (get_conference_code(match->away_club) == 1147) {
                    format_text(frame.out_7, fixture_row_comp_screens_text_2, empty_text);
                    conference_link_value = AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x23d800;
                } else {
                    format_text(frame.out_7, fixture_row_comp_screens_text_3, empty_text);
                    conference_link_value = AMERICAN_MAJOR_LEAGUE * 0x400000 | 0x20a000;
                }
                ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, frame.out_7, 2021, conference_link_value);
            }
        } else if (away_competition_id == FRIENDLY) {
            if (match->home_club->nation == match->away_club->nation) {
                away_division = club->division;
                if (away_division != 0) {
                    if (*(s32 *)((s32)competition_objects + away_division->id * 4) != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, away_division->code, 2000, (s32)away_division);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                    }
                    goto go_on_6;
                }
            }
            if (is_national_team(club) != 0) {
                ((SearchEditSession *)&screens)->add_label(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, club->nation->code, 2005, (s32)get_national_team(club->nation));
            }
        } else {
            away_comp_type = comp->team_tag_kind;
            if (away_comp_type == 1) {
                away_division = club->division;
                if (away_division != 0 && match->away_is_first_team != 0) {
                    if (*(s32 *)((s32)competition_objects + away_division->id * 4) != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, away_division->code, 2000, (s32)away_division);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                    }
                    goto go_on_6;
                }
            }
            if (away_comp_type == 2) {
                nation = club->nation;
                if (nation != 0) {
                    ((SearchEditSession *)&screens)->add_button(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, club->nation->code, 2005, (s32)get_national_team(nation));
                } else {
                    ((SearchEditSession *)&screens)->add_label(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, 0);
                }
            } else {
                ((SearchEditSession *)&screens)->add_label(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, 0);
            }
        }
    } else {
        ((SearchEditSession *)&screens)->add_label(list, 8, *(s32 *)row, 48, navy_colour, 12, 1, light_grey_colour, 0);
    }
    go_on_6:;
    *(s32 *)row += 1;
    if (match->is_neutral_venue != 0) {
        stadium = match->stadium;
        if (stadium != 0) {
            strcpy(frame.out_7, stadium->name);
            city = stadium->city;
            if (city != 0) {
                format_text(text_buffer, venue_name_format, stadium->name_gender, stadium->name_gender, city->name[26], city->name[26], frame.out_7, city->name);
            } else {
                strcpy(text_buffer, frame.out_7);
            }
            text_width = get_text_width(2, text_buffer);
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 180, 0, text_width + 180, 0, 0, *(s32 *)row, 1, 0, 0, 1, 2, orange_colour, text_buffer, 0, 0, 0, list);
            *(s32 *)row += 1;
        }
    }
    return 1;
}

// fn_0049eac0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};

void open_competition_from_news(Person *person, u32 news_index)
{
    Message o_scratch(0u, 0u);
    news_manager->find_news(person, (s32)news_index, (NewsObject2 *)&o_scratch);
    u32 iVar3 = ((NewsObject *)&o_scratch)->get_value(0u);
    u8 bl = (u8)((NewsObject *)&o_scratch)->get_value(4u);
    s16 sVar2 = (s16)((NewsObject *)&o_scratch)->get_value(5u);
    open_competition_screen(&competitions[iVar3], (u32)(s32)(s8)bl, (u32)(s32)sVar2, 0);
}

// fn_0049eb80 exact
s8 get_history_tab_for_record(s8 record_type, s32 out_value_index)
{
    char file_type[256];
    char file_name[256];
    u32 record_index = record_type - 1;
    switch ((s32)record_index) {
    case 5:
    case 6:
    case 7:
        if (out_value_index != 0) {
            *(s32 *)out_value_index = 11;
            return 3;
        }
        break;
    case 8:
    case 9:
        if (out_value_index != 0) {
            *(s32 *)out_value_index = 14;
        }
        return 4;
    case 10:
    case 11:
    case 12:
    case 13:
        if (out_value_index != 0) {
            *(s32 *)out_value_index = 17;
        }
        return 5;
    case 0:
        return -1;
    case 1:
    case 2:
    case 3:
    case 4:
        if (out_value_index != 0) {
            *(s32 *)out_value_index = 20;
        }
        return 6;
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
        if (out_value_index != 0) {
            *(s32 *)out_value_index = 23;
        }
        return 7;
    default:
        split_path(comp_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x232b);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    }
    return 3;
}

// fn_0049ecd0 exact
struct T {
    s32 is_minor_competition(s32);  // fn_007e6f20
};

u32 find_match_table_entries(MatchFixture *match, s32 out_stage, s32 out_home, s32 out_away)
{
    char file_type[256];
    char file_name[256];
    if (match != 0 && out_stage != 0 && out_home != 0 && out_away != 0) {
        *(s32 *)out_stage = 0;
        *(s32 *)out_home = 0;
        *(s32 *)out_away = 0;
        s32 fixture_type_2 = match->fixture_type;
        if (fixture_type_2 > -1) {
            WcAsiaLeague *fixture_league = (WcAsiaLeague *)((s32 *)competition_objects)[fixture_type_2];
            if (fixture_league != 0 && ((T *)reserve_fixture_manager)->is_minor_competition((s32)match->competition) == 0) {
                s8 team_index = match->stage_index;
                if (team_index > -1) {
                    *(s32 *)out_stage = ((s32 *)fixture_league->stages)[team_index];
                } else {
                    *(s32 *)out_stage = (s32)fixture_league;
                }
                WcAsiaLeague *stage_league = (WcAsiaLeague *)*(s32 *)out_stage;
                if (stage_league != 0 && *(s8 *)((s32)stage_league + 67) == 2) {
                    s8 count = 0;
                    if (stage_league->team_count > 0) {
                        do {
                            TeamEntry *team_entry = stage_league->get_team_entry(count);
                            if (team_entry->club == match->home_club) {
                                *(s32 *)out_home = (s32)team_entry;
                            }
                            if (team_entry->club == match->away_club) {
                                *(s32 *)out_away = (s32)team_entry;
                            }
                            stage_league = (WcAsiaLeague *)*(s32 *)out_stage;
                            count++;
                        } while (count < stage_league->team_count);
                    }
                    if (*(s32 *)out_home != 0 && *(s32 *)out_away != 0) {
                        return 1;
                    }
                }
            }
        }
    } else {
        split_path(comp_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2342);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
