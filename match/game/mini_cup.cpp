// mini_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007643d0 plays alone
#include "match.h"
#include "records.h"

extern "C" s32 competition_objects;
extern "C" s32 competition_count_2;
extern "C" s32 competitions;
extern "C" s32 friendly_manager;
extern "C" s32 human_managers;
extern "C" s32 match_stats;
extern "C" s32 reserve_fixture_manager;
extern "C" u8 screens[];
extern "C" u8 page_displays[];
extern "C" s16 current_page;
extern "C" s16 fallback_widget_id;
void open_award_page(s32);  // fn_00414c20
void open_club_screen(s32, s32, s32, s32, s32);  // fn_00453d60
void open_club_history(s32, s32, s32);  // fn_00469e70
void open_tournament_entrants(s32, s32);  // fn_004739d0
void open_competition_screen(s32, s32, s32, s32);  // fn_0048f4a0
s16 strip_stage_code_digit(s32);  // fn_004b0870
s32 is_national_team(s32);  // fn_0053b900
void open_past_match_screen(s32);  // fn_0071b4a0
void open_search_screen(s32);  // fn_00808540
void open_person_screen(s32, s32, s32, s32, s32);  // fn_008702a0
struct T {
    s16 get_row_value(s32);  // fn_00468b10
    s32 get_row_action(s32);  // fn_00468b40
    s32 get_row_data(s32);  // fn_00468b90
    s32 get_row_item_data(s32);  // fn_004739a0
    s32 get_stage(s32);  // fn_0048d200
    s32 is_friendly_competition(s32);  // fn_005c2990
    s32 is_same_as_pending_fixture(s32, s32);  // fn_005fe290
    s32 set_pending_fixture(s32, s32);  // fn_005fe500
    s32 find_stored_fixture(s32, s32);  // fn_00729e30
    s32 is_minor_competition(s32);  // fn_007e6f20
    void send_print_dialog_packet();  // fn_00803bf0
};

u32 follow_screen_link(s32 widget)  // fn_007643d0
{
    u8 fixture[80];
    s32 switch_result;
    s32 human_index;
    s32 alternate_fourth_tab_person;
    s32 fourth_tab_person;
    s16 alternate_fourth_tab_command;
    s32 alternate_second_tab_person;
    s16 alternate_second_tab_other_command;
    s32 alternate_third_tab_person;
    s16 alternate_third_tab_command;
    s16 alternate_second_tab_command;
    s32 alternate_first_tab_person;
    s16 alternate_first_tab_command;
    s16 fourth_tab_command;
    s32 second_tab_person;
    s16 second_tab_command;
    s32 third_tab_person;
    s16 third_tab_command;
    s16 person_second_tab_command;
    s32 person_second_tab_cell;
    s16 person_variant_command;
    s32 row_command;
    s16 person_command;
    s32 person_cell;
    s16 award_command;
    s32 award_cell;
    s16 club_tab_command;
    s32 club_tab_cell;
    s32 club;
    Nation *nation;
    s16 club_command;
    s32 club_cell;
    s32 shown_club;
    s16 past_match_command;
    s32 past_match_cell;
    s16 entrants_command;
    s32 entrants_cell;
    s16 history_command;
    s32 history_cell;
    s32 group;
    s32 stage;
    s32 competition_offset;
    s32 comp_index;
    u32 packed_competition_link;
    Comp *stage_record;
    s32 packed_group_link;
    Comp *comp;
    s32 packed_stage_link;
    s16 round_link_command;
    s32 round_link_cell;
    s32 is_friendly;
    s32 competition;
    s16 competition_command;
    s32 competition_cell;
    s32 usual_command;
    usual_command = row_first_or_usual((u32)screens, (s16)widget);
    if (usual_command == 1062) {
        ((T *)(u32)screens)->send_print_dialog_packet();
    }
    competition_cell = row_first((u32)screens, (s16)widget);
    competition_command = competition_cell;
    if ((s16)competition_cell == 0) {
        competition_command = fallback_widget_id;
    }
    if (competition_command == 2000) {
        competition = row_second((u32)screens, (s16)widget);
        if (*(s32 *)(competition_objects + *(s32 *)competition * 4) != 0) {
            if (((T *)reserve_fixture_manager)->is_minor_competition(competition) == 0) {
                is_friendly = ((T *)friendly_manager)->is_friendly_competition(competition);
                if (is_friendly == 0) {
                    open_competition_screen(competition, -2, -2, is_friendly);
                    return -4;
                }
            }
        }
    }
    round_link_cell = row_first((u32)screens, (s16)widget);
    round_link_command = round_link_cell;
    if ((s16)round_link_cell == 0) {
        round_link_command = fallback_widget_id;
    }
    if (round_link_command == 2021) {
        packed_competition_link = row_second((u32)screens, (s16)widget);
        comp_index = packed_competition_link >> 22;
        packed_stage_link = row_second((u32)screens, (s16)widget);
        packed_group_link = row_second((u32)screens, (s16)widget);
        if (comp_index >= 0 && comp_index < competition_count_2) {
            comp = (Comp *)(*(s32 *)(competition_objects + comp_index * 4));
            if (comp != 0) {
                if (((T *)reserve_fixture_manager)->is_minor_competition((s32)comp->competition) == 0) {
                    competition_offset = comp_index * 107;
                    if (((T *)friendly_manager)->is_friendly_competition(competitions + competition_offset) == 0) {
                        stage = -1;
                        if (comp->last_stage_index >= -1) {
                            do {
                                stage_record = (Comp *)(((T *)(s32)comp)->get_stage(stage));
                                if (stage_record->competition_name_id == (s16)(packed_stage_link >> 11 & 2047)) {
                                    if (stage_record->stage_kind == 1) {
                                        for (group = 0; group < stage_record->current_round; group++) {
                                            if (((StageRound *)(*(s32 *)((s32)stage_record + 163) + group * 104))->round_name_id == strip_stage_code_digit((s16)(packed_group_link & 2047))) {
                                                open_competition_screen(competition_offset + competitions, stage, group, 0);
                                                return -4;
                                            }
                                        }
                                    }
                                    open_competition_screen(competition_offset + competitions, stage, -2, 0);
                                    return -4;
                                }
                                stage++;
                            } while (stage <= comp->last_stage_index);
                        }
                        open_competition_screen(competition_offset + competitions, -2, -2, 0);
                        return -4;
                    }
                }
            }
        }
    }
    history_cell = row_first((u32)screens, (s16)widget);
    history_command = history_cell;
    if ((s16)history_cell == 0) {
        history_command = fallback_widget_id;
    }
    if (history_command == 2022) {
        open_club_history(row_second((u32)screens, (s16)widget), 0, 1);
        return -4;
    }
    entrants_cell = row_first((u32)screens, (s16)widget);
    entrants_command = entrants_cell;
    if ((s16)entrants_cell == 0) {
        entrants_command = fallback_widget_id;
    }
    if (entrants_command == 2001) {
        open_tournament_entrants(row_second((u32)screens, (s16)widget), 0);
        return -4;
    }
    past_match_cell = row_first((u32)screens, (s16)widget);
    past_match_command = past_match_cell;
    if ((s16)past_match_cell == 0) {
        past_match_command = fallback_widget_id;
    }
    if (past_match_command == 2003) {
        if ((s16)widget != -1) {
            shown_club = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)widget * 396 + 0xba9a6);
            if (shown_club == -1) {
                return 0;
            }
        } else {
            shown_club = 0;
        }
        if (((T *)match_stats)->find_stored_fixture(shown_club, (u32)fixture) != 0) {
            open_past_match_screen(shown_club);
            return -4;
        }
    } else {
        club_cell = row_first((u32)screens, (s16)widget);
        club_command = club_cell;
        if ((s16)club_cell == 0) {
            club_command = fallback_widget_id;
        }
        if (club_command == 2005) {
            club = row_second((u32)screens, (s16)widget);
            if (!(is_national_team(club) != 0 && (nation = (Nation *)((s32)((Club *)club)->nation)) != 0 && (s32)nation->continent == 0)) {
                if (is_national_team(club) != 0 || (s32)((Club *)club)->nation != 0) {
                    open_club_screen(club, 0, 0, 0, 0);
                    return -4;
                }
            }
        }
        club_tab_cell = row_first((u32)screens, (s16)widget);
        club_tab_command = club_tab_cell;
        if ((s16)club_tab_cell == 0) {
            club_tab_command = fallback_widget_id;
        }
        if (club_tab_command == 2006) {
            open_club_screen(row_second((u32)screens, (s16)widget), 1, 0, 0, 0);
            return -4;
        }
        award_cell = row_first((u32)screens, (s16)widget);
        award_command = award_cell;
        if ((s16)award_cell == 0) {
            award_command = fallback_widget_id;
        }
        if (award_command == 2004) {
            open_award_page(row_second((u32)screens, (s16)widget));
            return -4;
        }
        person_cell = row_first((u32)screens, (s16)widget);
        person_command = person_cell;
        if ((s16)person_cell == 0) {
            person_command = fallback_widget_id;
        }
        if (person_command == 2007) {
            open_person_screen(row_second((u32)screens, (s16)widget), 1, 1, 0, 0);
            return -4;
        }
        row_command = row_first((u32)screens, (s16)widget);
        person_variant_command = row_command;
        if ((s16)row_command == 0) {
            person_variant_command = fallback_widget_id;
        }
        if (person_variant_command == 2023) {
            open_person_screen(row_second((u32)screens, (s16)widget), 1, 1, 0, 2);
            return -4;
        }
        person_second_tab_cell = row_first((u32)screens, (s16)widget);
        person_second_tab_command = person_second_tab_cell;
        if ((s16)person_second_tab_cell == 0) {
            person_second_tab_command = fallback_widget_id;
        }
        if (person_second_tab_command == 2008) {
            open_person_screen(row_second((u32)screens, (s16)widget), 2, 1, 0, 0);
            return -4;
        }
        third_tab_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
        if (third_tab_command == 0) {
            third_tab_command = fallback_widget_id;
        }
        if (third_tab_command == 2010) {
            third_tab_person = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_item_data(widget);
            open_person_screen(third_tab_person, 3, 1, 0, 0);
            return -4;
        }
        second_tab_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
        if (second_tab_command == 0) {
            second_tab_command = fallback_widget_id;
        }
        if (second_tab_command == 2009) {
            second_tab_person = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_item_data(widget);
            open_person_screen(second_tab_person, 2, 1, 0, 0);
            return -4;
        }
        fourth_tab_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
        if (fourth_tab_command == 0) {
            fourth_tab_command = fallback_widget_id;
        }
        if (fourth_tab_command == 2011) {
            fourth_tab_person = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_item_data(widget);
            open_person_screen(fourth_tab_person, 4, 1, 0, 0);
            return -4;
        }
        alternate_first_tab_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
        if (alternate_first_tab_command == 0) {
            alternate_first_tab_command = fallback_widget_id;
        }
        if (alternate_first_tab_command == 2012) {
            alternate_first_tab_person = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_item_data(widget);
            open_person_screen(alternate_first_tab_person, 1, 2, 0, 0);
            return -4;
        }
        alternate_second_tab_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
        if (alternate_second_tab_command == 0) {
            alternate_second_tab_command = fallback_widget_id;
        }
        if (alternate_second_tab_command == 2013) {
            alternate_second_tab_person = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_item_data(widget);
        } else {
            alternate_third_tab_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
            if (alternate_third_tab_command == 0) {
                alternate_third_tab_command = fallback_widget_id;
            }
            if (alternate_third_tab_command == 2015) {
                alternate_third_tab_person = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_item_data(widget);
                open_person_screen(alternate_third_tab_person, 3, 2, 0, 0);
                return -4;
            }
            alternate_second_tab_other_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
            if (alternate_second_tab_other_command == 0) {
                alternate_second_tab_other_command = fallback_widget_id;
            }
            if (alternate_second_tab_other_command == 2014) {
                alternate_second_tab_person = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_item_data(widget);
            } else {
                alternate_fourth_tab_command = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(widget);
                if (alternate_fourth_tab_command == 0) {
                    alternate_fourth_tab_command = fallback_widget_id;
                }
                if (alternate_fourth_tab_command == 2016) {
                    alternate_fourth_tab_person = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_item_data(widget);
                    open_person_screen(alternate_fourth_tab_person, 4, 2, 0, 0);
                    return -4;
                }
                if (((T *)(u32)screens)->get_row_action(widget) == 2002) {
                    human_index = ((T *)(u32)screens)->get_row_data(widget);
                    if (((T *)human_managers)->is_same_as_pending_fixture(human_index, 0) == 0) {
                        switch_result = ((T *)human_managers)->set_pending_fixture(human_index, 0);
                    } else {
                        switch_result = ((T *)human_managers)->set_pending_fixture(0, 0);
                    }
                    if (switch_result != 0) {
                        return -11;
                    }
                }
                if (((T *)(u32)screens)->get_row_action(widget) == 2020) {
                    open_search_screen(((T *)(u32)screens)->get_row_data(widget));
                    return -4;
                }
                return 0;
            }
        }
        open_person_screen(alternate_second_tab_person, 2, 2, 0, 0);
        return -4;
    }
    return 0;
}

// fn_00765010 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 draw_continent_menu(s32 parent_box, s32 command, Continent *selected)
{
    char order[12];
    char padded_text[200];
    char name_text[200];
    Display *only_display;
    Continent *continent;
    Display *plain_display;
    Display *selected_display;
    s32 continent_total = continent_count;
    s8 index_byte = 0;
    if (continent_total > 0) {
        s32 fill_slot = 0;
        do {
            *(s8 *)((u32)order + fill_slot) = index_byte;
            index_byte++;
            fill_slot = index_byte;
        } while (fill_slot < continent_total);
    }
    here::sort_array((u32)order, continent_total, 1, (u32)compare_continent_names);
    s32 row_total = continent_count;
    s8 row_byte = 0;
    if (row_total > 0) {
        s32 row = 0;
        do {
            continent = &continents[*(s8 *)((u32)order + row)];
            if (continent != 0) {
                print_to_text(name_text, string_format, continent->name);
                if (selected != 0) {
                    print_to_text(padded_text, leading_space_format, name_text);
                    if (continent == selected) {
                        s16 selected_first_colour = black_colour;
                        s16 selected_second_colour = yellow_colour;
                        s16 selected_third_colour = dark_green_colour;
                        selected_display = (Display *)page_displays[current_page].display;
                        selected_display->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, selected_third_colour, selected_second_colour, 1, 1, selected_first_colour, (char *)padded_text, 0, command, (s32)continent, parent_box);
                    } else {
                        s16 black_colour_2 = black_colour;
                        s16 yellow_colour_2 = yellow_colour;
                        s16 dark_green_colour_2 = dark_green_colour;
                        plain_display = (Display *)page_displays[current_page].display;
                        plain_display->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_2, yellow_colour_2, 1, 1, black_colour_2, (char *)padded_text, 0, command, (s32)continent, parent_box);
                    }
                } else {
                    s16 black_colour_3 = black_colour;
                    s16 yellow_colour_3 = yellow_colour;
                    s16 dark_green_colour_3 = dark_green_colour;
                    only_display = (Display *)page_displays[current_page].display;
                    only_display->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_3, yellow_colour_3, 1, 1, black_colour_3, (char *)name_text, 0, command, (s32)continent, parent_box);
                }
            }
            row_byte++;
            row = row_byte;
        } while (row < continent_count);
        return row;
    }
    return row_total;
}

// fn_007651e0 exact
struct T {
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s16, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s8 get_group_column_count();  // fn_0066a350
};

u32 draw_league_nation_menu(s32 parent_box, s32 command, Nation *selected)
{
    char key_nations[16];
    char padded_text[200];
    char name_text[200];
    s32 i;
    Display *only_display;
    s32 box_parent;
    Nation *nation;
    Display *plain_display;
    Display *selected_display;
    s8 group = -1;
    s32 order = sort_nation_slots(0);
    ((KeyNation *)key_nations)->init_nation_group(0, order, 0);
    for (i = 0; i < 35; i++) {
        nation = nation_season_table[*(s8 *)(i + order)].nation;
        if (nation != 0) {
            print_to_text(name_text, string_format, nation->name);
            if (nation->league_selected != 0) {
                if (((T *)key_nations)->get_group_column_count() > 1 && ((KorFaCup2 *)key_nations)->is_in_second_group(nation) != group) {
                    group = ((KorFaCup2 *)key_nations)->is_in_second_group(nation);
                    ((KeyNation *)key_nations)->format_nation_group_label(text_buffer, 2000, group);
                    box_parent = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, parent_box));
                } else {
                    if (((KeyNation *)key_nations)->get_group_column_count() == 1) {
                        box_parent = parent_box;
                    }
                }
                if (selected != 0) {
                    print_to_text(padded_text, leading_space_format, name_text);
                    if (nation == selected) {
                        s16 black_colour_2 = black_colour;
                        s16 yellow_colour_2 = yellow_colour;
                        s16 dark_green_colour_2 = dark_green_colour;
                        selected_display = (Display *)page_displays[current_page].display;
                        ((T *)selected_display)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_2, yellow_colour_2, 1, 1, black_colour_2, (u32)padded_text, 0, command, (s32)nation, box_parent);
                    } else {
                        s16 black_colour_3 = black_colour;
                        s16 yellow_colour_3 = yellow_colour;
                        s16 dark_green_colour_3 = dark_green_colour;
                        plain_display = (Display *)page_displays[current_page].display;
                        ((T *)plain_display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_3, yellow_colour_3, 1, 1, black_colour_3, (u32)padded_text, 0, command, (s32)nation, box_parent);
                    }
                } else {
                    s16 black_colour_4 = black_colour;
                    s16 yellow_colour_4 = yellow_colour;
                    s16 dark_green_colour_4 = dark_green_colour;
                    only_display = (Display *)page_displays[current_page].display;
                    ((T *)only_display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_4, yellow_colour_4, 1, 1, black_colour_4, (u32)name_text, 0, command, (s32)nation, box_parent);
                }
            }
        }
    }
    return i;
}

// fn_00765480 exact
Menubar *get_menubar(Person *input)
{
    u32 index;
    if (!input) {
        index = (u32)(s32)current_page;
        input = (Person *)page_managers[index].manager;
        if (!input) {
            return 0;
        }
    }
    u32 person_id = input->id;
    u32 limit = person_count;
    index = person_id - limit + 16;
    if ((s32)index < 0 || (s32)index >= 16) {
        return 0;
    }
    return (Menubar *)((u32)menubars + index * 246);
}

// fn_007654d0 plays
namespace here {
    s16 pick_title_colour(s32);  // fn_00839590
}

s32 draw_manager_chat_screen()
{
    s16 text_colour;
    char *first_colour;
    s16 *line_author;
    s32 *changed_flag;
    s16 *line_count;
    if (is_manager_chat_initialised == 0) {
        changed_flag = (s32 *)manager_chat_flags;
        line_count = (s16 *)manager_chat_line_counts;
        line_author = (s16 *)chat_line_authors;
        for (s32 humans_left = 16; humans_left != 0; humans_left--) {
            format_text((char *)(line_author - 51), manager_chat_screen_text_1);
            *line_author = -1;
            *line_count = 1;
            *changed_flag = 0;
            s32 line_entry = (s32)(line_author + 52);
            s32 lines_left = 18;
            do {
                *(s8 *)(line_entry - 102) = 0;
                *(s16 *)line_entry = -1;
                line_entry += 104;
                lines_left--;
            } while (lines_left != 0);
            line_count++;
            changed_flag++;
            line_author += 988;
        }
        is_manager_chat_initialised = 1;
    }
    s16 human_id = *(s16 *)page_managers[current_page].manager - *(s16 *)&person_count + 16;
    s32 human_index = human_id;
    ((s32 *)manager_chat_flags)[human_index] = 0;
    show_random_background();
    draw_menubar(4, 0);
    first_colour = get_game_title();
    s16 second_colour = here::pick_title_colour(1);
    screens.draw_title_bar(here::pick_title_colour(0), second_colour, first_colour);
    format_text(text_buffer, manager_chat_screen_text_2);
    screens.draw_heading(text_buffer, 1);
    text_buffer[0] = 0;
    s16 column = ((Display *)page_displays[current_page].display)->create_area(110, 145, 780, 505, 1, 0, 19, 0, 2, black_colour, -1);
    format_text(text_buffer, manager_chat_screen_text_3);
    screens.draw_label(110, 515, 145, 535, 2, black_colour, 1, 2, pale_cyan_colour, text_buffer, 1);
    text_buffer[0] = 0;
    ((Display *)page_displays[current_page].display)->draw_text_box(0x10018, 145, 515, 780, 535, 0, 0, 2, black_colour, black_colour, 1, 2, pale_cyan_colour, text_buffer, -strlen((char *)*(s32 *)(page_managers[current_page].manager + 4)) - strlen((char *)*(s32 *)(page_managers[current_page].manager + 8)) + 96, 1, 0, -1);
    s32 line_base = human_index * 19;
    for (s16 row = 0; row < 19; row++) {
        s32 line_offset = row * 104 + line_base * 104;
        s16 author = *(s16 *)((u32)chat_line_authors + line_offset);
        if (author == -1) {
            text_colour = pale_cyan_colour;
        } else if (author == human_id) {
            text_colour = yellow_colour;
        } else {
            text_colour = light_grey_colour;
        }
        s16 widget = ((SearchEditSession *)&screens)->add_label(column, 0, row, 1, black_colour, 1, 2, text_colour, (char *)((u32)manager_chat_line_texts + line_offset));
        if (row == 0) {
            screens.set_page_value(0, widget, 0);
        }
    }
    s32 has_button = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, has_button == 0);
}

// fn_007657c0 plays

s32 run_manager_chat_click(s32 widget)
{
    s32 *changed_slot;
    s16 *count_slot;
    s32 new_text;
    s16 *author_slot_base;
    s32 typed_text;
    s16 text_colour;
    s16 *author_slot;
    char *line_text;
    char *shown_text;
    s32 command = row_first_or_usual((u32)&screens, (s16)widget);
    if (command != 1057) {
        s16 human_id = *(s16 *)page_managers[current_page].manager - *(s16 *)&person_count + 16;
        s32 human_index = human_id;
        if (((s32 *)manager_chat_flags)[human_index] != 0) {
            s16 row = 0;
            author_slot = (s16 *)((u32)chat_line_authors + human_index * 1976);
            do {
                s16 row_widget = screens.get_page_value(0) + row;
                if (row_widget != -1) {
                    shown_text = (char *)(page_displays[current_page].display + row_widget * 396 + 0xba9de);
                } else {
                    shown_text = 0;
                }
                line_text = (char *)(author_slot - 51);
                if (strcmp(line_text, shown_text) != 0) {
                    screens.send_control_text((s16)(screens.get_page_value(0) + row), line_text);
                    s16 author = *author_slot;
                    if (author == -1) {
                        text_colour = pale_cyan_colour;
                    } else if (author == human_id) {
                        text_colour = yellow_colour;
                    } else {
                        text_colour = light_grey_colour;
                    }
                    screens.send_control_state((s16)(screens.get_page_value(0) + row), text_colour);
                }
                row++;
                author_slot += 52;
            } while (row < 19);
            screens.send_refresh_packet(0, 0);
            ((s32 *)manager_chat_flags)[human_index] = 0;
        }
        s32 menu_result = run_menubar_action(widget);
        if (menu_result == 0) {
            s32 link_result = follow_screen_link(widget);
            if (link_result == 0) {
                s16 page = current_page;
                s32 key_command = row_first_or_usual((u32)&screens, (s16)widget);
                if (key_command == 1) {
                    s32 line_base = 0;
                    changed_slot = (s32 *)manager_chat_flags;
                    count_slot = (s16 *)manager_chat_line_counts;
                    author_slot_base = (s16 *)manager_chat_last_line_slot;
                    s32 humans_left = 16;
                    while (1) {
                        s16 line_count = *count_slot;
                        if (line_count >= 19) {
                            s32 shifts_left = 18;
                            s32 line_entry = (s32)(author_slot_base - 885);
                            do {
                                s32 next_entry = line_entry + 104;
                                strcpy((char *)(line_entry - 102), (char *)(line_entry + 2));
                                shifts_left--;
                                *(s16 *)line_entry = *(s16 *)next_entry;
                                line_entry = next_entry;
                            } while (shifts_left != 0);
                            if ((s16)widget != -1) {
                                typed_text = page_displays[page].display + (s16)widget * 396 + 0xba9de;
                            } else {
                                typed_text = 0;
                            }
                            print_to_text((char *)author_slot_base, run_manager_chat_click_text_1, *(s32 *)(page_managers[page].manager + 4), *(s32 *)(page_managers[page].manager + 8), typed_text);
                            author_slot_base[51] = human_id;
                        } else {
                            if ((s16)widget != -1) {
                                new_text = page_displays[current_page].display + (s16)widget * 396 + 0xba9de;
                            } else {
                                new_text = 0;
                            }
                            print_to_text((char *)((u32)manager_chat_line_texts + (line_count * 104 + line_base * 104)), run_manager_chat_click_text_1, *(s32 *)(page_managers[current_page].manager + 4), *(s32 *)(page_managers[current_page].manager + 8), new_text);
                            s16 old_count = *count_slot;
                            s32 new_slot = old_count + line_base;
                            *count_slot = old_count + 1;
                            *(s16 *)((u32)chat_line_authors + new_slot * 104) = human_id;
                        }
                        author_slot_base += 988;
                        line_base += 19;
                        *changed_slot = 1;
                        changed_slot++;
                        count_slot++;
                        humans_left--;
                        if (humans_left == 0) {
                            break;
                        }
                        page = current_page;
                    }
                    return -11;
                }
            } else {
                return link_result;
            }
        } else {
            return menu_result;
        }
    }
    return 0;
}

// fn_00765b90 exact
#pragma pack(push, 1)
struct R { u8 p[4]; u8 name[194]; };
#pragma pack(pop)

s32 compare_continent_names(s32 left_index, s32 right_index)
{
    if (left_index == 0) {
        return 1;
    }
    if (right_index == 0) {
        return -1;
    }
    R *x = (R *)continents + *(s8 *)left_index; R *y = (R *)continents + *(s8 *)right_index; return compare_text_folded((char *)(s32)x->name, (char *)(s32)y->name, 1, 0);
}

// fn_00765bf0 exact alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 mini_cup_source[];  // g_00a5ab00
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct fn_0049ee70_init {
    void CompetitionStatsObject(s32);  // fn_0049ee70
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 map_fixture_tree();  // fn_00518790
    s32 set_up_entrants(s32);  // fn_00766290
};
struct V3c_0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual s32 call(s32, s32, s32, s32);
};

struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct MiniCupObject : CupObject {  // fn_00765bf0_00765ea0
    u8 gap_4[0xae];
    Date m_b2;
    MiniCupObject(s32, s32, s32, s16, s8, s16);
    virtual ~MiniCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00518780
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00766380
    virtual void save_extra_data();  // fn_007664c0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00765f70
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

MiniCupObject::MiniCupObject(s32 a1, s32 a2, s32 a3, s16 a4, s8 a5, s16 a6)
    : CupObject()
{
    s32 self = (s32)this;
    *(s16 *)(self + 64) = a4;
    *(s32 *)(self + 4) = a2;
    *(s32 *)(self + 48) = -1;
    *(s32 *)(self + 44) = 0;
    *(s8 *)(self + 68) = -1;
    *(s8 *)(self + 67) = 1;
    *(s8 *)(self + 177) = 0;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 66) = a5;
    *(s16 *)(self + 58) = -1;
    ((T *)(self + 178))->copy_date(a3);
    *(s16 *)(self + 186) = a6;
    *(s8 *)(self + 73) = 9;
    *(s8 *)(self + 74) = 9;
    *(s8 *)(self + 172) = 0;
    if (*(s32 *)(*(s32 *)a1 + 105) != 0) {
        *(s32 *)(self + 36) = *(s32 *)*(s32 *)(*(s32 *)a1 + 105);
    } else {
        *(s32 *)(self + 36) = -1;
    }
    if (((T *)self)->set_up_entrants(a1) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)mini_cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 60);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    *(s32 *)(self + 8) = (u32)new CompetitionStatsObject(self);
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            split_path((u32)mini_cup_source, 0, 0, (s32)file_name_2, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_2, file_type_2, 68);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    *(s32 *)(self + 163) = ((V3c_0 *)self)->call(-1, self + 60, self + 58, 0);
    if (((T *)self)->map_fixture_tree() < 0) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            split_path((u32)mini_cup_source, 0, 0, (s32)file_name_3, (s32)file_type_3);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_3, 78);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    ;
}

// fn_00765e10 exact
MiniCup *MiniCup::delete_this(u32 flags)
{
    MiniCup *self = this;
    self->free_mini_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00765e30 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct StoredMiniCupObject : CupObject {  // fn_00765e30_00765ea0
    u8 gap_4[0xae];
    Date m_b2;
    StoredMiniCupObject(u32);
    virtual ~StoredMiniCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00518780
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00766380
    virtual void save_extra_data();  // fn_007664c0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00765f70
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

StoredMiniCupObject::StoredMiniCupObject(u32 argument)
    : CupObject()
{
    Cup2 *self = (Cup2 *)this;
    self->competition = (Competition *)argument;
    self->load_from_disk(1);
}

// fn_00765ea0 exact
struct CupBase { virtual ~CupBase(); };  // fn_00518690
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_00765ea0 : CupBase {
    u8 gap_4[0xae];
    Blank m_b2;
    virtual ~fn_00765ea0();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00518780
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00766380
    virtual void save_extra_data();  // fn_007664c0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00765f70
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_00765ea0::~fn_00765ea0()
{
    Cup *self = (Cup *)this;
    u8 frame[4];
    char *match_list;
    EntrantList *seedings = self->entrants;
    if (seedings != 0) {
        free_memory((s32)seedings);
    }
    CupRound *fixture_data = self->round_table;
    if (fixture_data != 0) {
        free_memory((s32)fixture_data);
    }
    if (self->round_ties != 0) {
        for (s32 i = 0; i < self->round_count; i++) {
            CupTie *round_data = (CupTie *)((s32 *)self->round_ties)[i];
            if (round_data != 0) {
                free_memory((s32)round_data);
            }
        }
        free_memory((s32)self->round_ties);
    }
    match_list = (char *)self->statistics;
    if (match_list != 0) {
        ((T *)match_list)->destroy_competition_stats();
        delete_object((s32)match_list);
    }
}

// fn_00765f70 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 mini_cup_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void set_round_broadcast_slot(s32, s32, s32, s16, s32, s8, s32);  // fn_00521f10
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s16);  // fn_0054c5b0
    u32 get_round_schedule(s8, s32, s32, s32);  // fn_00765f70
};

u32 T::get_round_schedule(s8 round, s32 stage_count, s32 first_stage, s32 has_replays)  // fn_00765f70
{
    MiniCup *self = (MiniCup *)((s32)this);
    if (round == -1) {
        s32 competition_base = self->field_b6;
        Date date = *(Date *)(s32 *)((s32)self + 178);
        if (has_replays != 0) {
            *(s32 *)has_replays = 0;
        }
        *(s16 *)stage_count = 3;
        *(s16 *)first_stage = 0;
        s32 rounds = allocate(312);
        if (rounds == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)mini_cup_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 161);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        } else {
            *(s16 *)rounds = *(s16 *)&date;
            *(s8 *)(rounds + 2) = 0;
            *(s8 *)(rounds + 6) = 1;
            *(s16 *)(rounds + 3) = *(s16 *)&date;
            *(s8 *)(rounds + 5) = 0;
            *(s32 *)(rounds + 19) = 1;
            set_round_broadcast_slot(rounds, 0, 0, ((T *)(u32)(u8 *)&date)->weekday(), 2, 3, 16);
            set_round_broadcast_slot(rounds, 0, 1, ((T *)(u32)(u8 *)&date)->weekday(), 1, 3, 16);
            set_round_broadcast_slot(rounds, 0, 2, -1, -1, -1, 0);
            *(s16 *)(rounds + 7) = 130;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = *(u16 *)((s32)self + 186) | 0x100;
            *(s8 *)(rounds + 23) = 1;
            *(s16 *)(rounds + 24) = 4;
            *(s16 *)(rounds + 26) = 2;
            *(s16 *)(rounds + 28) = 4;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = 0;
            *(s32 *)(rounds + 100) = 0;
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->add_days_to_date(1)));
            *(s16 *)(rounds + 104) = *(s16 *)(rounds + 3);
            *(s8 *)(rounds + 106) = *(s8 *)(rounds + 5);
            *(s8 *)(rounds + 110) = 2;
            *(s16 *)(rounds + 107) = *(s16 *)&date;
            *(s8 *)(rounds + 109) = *(s8 *)((u8 *)&date + 2) - self->year;
            *(s32 *)(rounds + 123) = 16;
            *(s16 *)(rounds + 111) = 150;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 0;
            *(s16 *)(rounds + 117) = self->field_ba;
            *(s8 *)(rounds + 127) = 1;
            *(s16 *)(rounds + 128) = 2;
            *(s16 *)(rounds + 130) = 1;
            *(s16 *)(rounds + 132) = 0;
            *(s16 *)(rounds + 208) = *(s16 *)(rounds + 3);
            *(s16 *)(rounds + 119) = 0;
            *(s16 *)(rounds + 134) = 0;
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 1;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = 0;
            *(s32 *)(rounds + 204) = 0;
            *(s8 *)(rounds + 210) = *(s8 *)(rounds + 5);
            *(s8 *)(rounds + 214) = 1;
            *(s16 *)(rounds + 211) = *(s16 *)&date;
            *(s8 *)(rounds + 213) = *(s8 *)((u8 *)&date + 2) - self->year;
            *(s32 *)(rounds + 227) = 16;
            *(s16 *)(rounds + 215) = 140;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 0;
            *(s16 *)(rounds + 221) = self->field_ba;
            *(s16 *)(rounds + 232) = 2;
            *(s16 *)(rounds + 234) = 1;
            *(s8 *)(rounds + 231) = 1;
            *(s16 *)(rounds + 236) = 0;
            *(s16 *)(rounds + 223) = 0;
            *(s16 *)(rounds + 238) = 0;
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 1;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = 0;
            *(s32 *)(rounds + 308) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00766290 exact
#pragma pack(push, 1)
struct R6 { s32 id; s8 a, b; };
#pragma pack(pop)

u32 MiniCup::set_up_entrants(s32 club_ids)
{
    char unused[256];
    char unused_2[256];
    this->team_count = 4;
    s32 entrants = allocate(24);
    this->entrant_list = entrants;
    if (entrants == 0) {
        REPORT_ERROR(mini_cup_source, 261);
        return 0;
    }
    for (s32 i = 0; i < this->team_count; i++) {
        ((R6 *)this->entrant_list)[i].id = ((s32 *)club_ids)[i];
        ((R6 *)this->entrant_list)[i].b = 0;
        ((R6 *)this->entrant_list)[i].a = 0;
    }
    return 1;
}

// fn_00766380 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 mini_cup_source[];  // g_00a5ab00
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
struct T {
    s32 load_extra_data(s32);  // fn_00766380
};

s32 T::load_extra_data(s32 file)  // fn_00766380
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (read_file(self + 178, 8, 1, file) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)mini_cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 315);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file(self + 186, 2, 1, file) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)mini_cup_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 323);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    return 1;
}
