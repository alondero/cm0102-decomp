// sub_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0088b2f0 exact
u32 change_tab_or_page(s16 click)
{
    s32 code = row_first_or_usual((u32)&screens, click);
    if (code == 18) {
        s32 tab = row_second((u32)&screens, click);
        if (tab != screens.get_page_value(4)) {
            screens.set_page_value(4, row_second((u32)&screens, click), 0);
            return -11;
        }
    }
    s32 back_code = row_first_or_usual((u32)&screens, click);
    if (back_code == 39) {
        s8 page = screens.get_page_value(19);
        if (page > 0) {
            screens.set_page_value(19, page - 1, 0);
            return -11;
        }
    }
    s32 next_code = row_first_or_usual((u32)&screens, click);
    if (next_code == 40) {
        s8 next_page = screens.get_page_value(19);
        if (next_page + 1 < 4) {
            screens.set_page_value(19, next_page + 1, 0);
            return -11;
        }
    }
    return 0;
}

// fn_0088b4b0 plays
u32 on_history_tab_click(s16 click)
{
    s32 scroll_value;
    s16 page_index;
    s32 scroll_widget_code;
    s32 next_widget_code;
    s32 previous_widget_code;
    s32 switch_off_widget_code;
    s32 switch_on_widget_code;
    s32 sort_value;
    s32 sort_widget_code;
    s32 row_code;
    Person *person;
    person = (Person *)screens.get_page_value(0);
    s32 tabs = screens.get_page_value(5);
    s32 history_sort = screens.get_page_value(14);
    s16 page = screens.get_page_value(15);
    s16 page_count = screens.get_page_value(16);
    if (person == 0 || person->id < person_count) {
        if (click != -1) {
            screens.set_page_value(9, screens.get_list_first_line(screens.get_page_value(10)), 0);
        }
    }
    if (click != -1) {
        page_index = current_page;
        row_code = *(s32 *)(page_displays[current_page].display + click * 396 + 0xba966);
    } else {
        page_index = current_page;
        row_code = 0;
    }
    s16 click_code = row_code;
    if ((s16)row_code == 0) {
        click_code = fallback_widget_id;
    }
    if (click_code == 20) {
        s32 chosen_tab = row_second((u32)&screens, click);
        if ((tabs & chosen_tab) == 0) {
            u32 tab_bit = chosen_tab - 1;
            switch ((s32)tab_bit) {
            case 0:
            case 1:
            case 3:
            case 7:
            case 15:
                screens.set_page_value(5, tabs & 0xffffffe0u | chosen_tab, 0);
                return -11;
            default:
                return -11;
            }
        }
    }
    if (click != -1) {
        sort_widget_code = *(s32 *)(page_displays[page_index].display + click * 396 + 0xba966);
    } else {
        sort_widget_code = 0;
    }
    s16 sort_check_id = sort_widget_code;
    if ((s16)sort_widget_code == 0) {
        sort_check_id = fallback_widget_id;
    }
    if (sort_check_id == 32) {
        if (click != -1) {
            sort_value = *(s32 *)(page_displays[page_index].display + click * 396 + 0xba9a6);
        } else {
            sort_value = 0;
        }
        if (history_sort != sort_value) {
            screens.set_page_value(14, sort_value, 0);
        }
        screens.set_page_value(15, 1, 0);
        return -11;
    }
    if (click != -1) {
        switch_on_widget_code = *(s32 *)(page_displays[page_index].display + click * 396 + 0xba966);
    } else {
        switch_on_widget_code = 0;
    }
    s16 switch_on_check_id = switch_on_widget_code;
    if ((s16)switch_on_widget_code == 0) {
        switch_on_check_id = fallback_widget_id;
    }
    if (switch_on_check_id == 62) {
        screens.set_page_value(21, 1, 0);
        return -11;
    }
    if (click != -1) {
        switch_off_widget_code = *(s32 *)(page_displays[page_index].display + click * 396 + 0xba966);
    } else {
        switch_off_widget_code = 0;
    }
    s16 switch_off_check_id = switch_off_widget_code;
    if ((s16)switch_off_widget_code == 0) {
        switch_off_check_id = fallback_widget_id;
    }
    if (switch_off_check_id == 63) {
        screens.set_page_value(21, 0, 0);
        return -11;
    }
    if (click != -1) {
        previous_widget_code = *(s32 *)(page_displays[page_index].display + click * 396 + 0xba966);
    } else {
        previous_widget_code = 0;
    }
    s16 previous_check_id = previous_widget_code;
    if ((s16)previous_widget_code == 0) {
        previous_check_id = fallback_widget_id;
    }
    if (previous_check_id == 33) {
        s32 previous_page = page - 1;
        if (previous_page < 1) {
            previous_page = 1;
        }
        screens.set_page_value(15, previous_page, 0);
        return -11;
    }
    if (click != -1) {
        next_widget_code = *(s32 *)(page_displays[page_index].display + click * 396 + 0xba966);
    } else {
        next_widget_code = 0;
    }
    s16 next_check_id = next_widget_code;
    if ((s16)next_widget_code == 0) {
        next_check_id = fallback_widget_id;
    }
    if (next_check_id == 34) {
        s32 page_count_2 = page_count;
        s32 next_page = page + 1;
        if (page_count_2 < next_page) {
            next_page = page_count_2;
        }
        screens.set_page_value(15, next_page, 0);
        return -11;
    }
    if (click != -1) {
        scroll_widget_code = *(s32 *)(page_displays[page_index].display + click * 396 + 0xba966);
    } else {
        scroll_widget_code = 0;
    }
    s16 event_code = scroll_widget_code;
    if ((s16)scroll_widget_code == 0) {
        event_code = fallback_widget_id;
    }
    if (event_code == 21) {
        if (click != -1) {
            scroll_value = *(s32 *)(page_displays[page_index].display + click * 396 + 0xba9a6);
        } else {
            scroll_value = 0;
        }
        screens.set_page_value(8, scroll_value, 0);
        return -11;
    }
    return 0;
}

// fn_0088b8a0 exact
void free_person_screen_data()
{
    CompScreens *history_list;
    history_list = (CompScreens *)screens.get_page_value(3);
    s32 injury_data = screens.get_page_value(6);
    if (history_list != 0) {
        history_list->delete_all_items();
        delete_object((s32)history_list);
        screens.set_page_value(3, 0, 0);
    }
    if (injury_data != 0) {
        free_memory(injury_data);
        screens.set_page_value(6, 0, 0);
    }
}

// fn_0088b910 exact
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s16);  // fn_0055fba0
};
inline s32 name_of(s32 name)
{
    return name != 0 ? name : (s32)(((((((u8 *)&asterisk_text))))));
}

void draw_person_team_tabs(Person *person, s8 team_mode, s16 colour, s16 text_colour, s32 teammate_action, s32 history_action)
{
    Person *teammate;
    s32 team;
    DbFiles *birth_date;
    List list;
    s32 table = -1;
    s32 surname = name_of((s32)person->second_name);
    s32 forename = name_of((s32)person->first_name);
    birth_date = (DbFiles *)&person->date_of_birth;
    u16 birth_year = person->date_of_birth.year;
    print_to_text(text_buffer, person_key_format, forename, surname, birth_date->day_of_month(), birth_date->month_index() + 1, birth_year);
    s32 has_history = has_history_file(text_buffer);
    if (person->player != 0) {
        if (team_mode == 1) {
            team = (s32)person->club;
        } else {
            team = (s32)person->national_job_nation;
        }
        if (team != 0) {
            s32 squad_size = has_history != 0 ? 26 : 28;
            list_players_by_value((Club *)team, (LinkedList *)&list, squad_size);
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            for (s8 i = 0; i < squad_size; i++) {
                if (((LinkedList *)&list)->get_current_item() != 0) {
                    teammate = (Person *)*(s32 *)((LinkedList *)&list)->next_item();
                    if (teammate != 0) {
                        if ((s16)table == -1) {
                            table = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, text_colour, 0, 0, 0));
                        }
                        format_person_name(teammate, text_buffer, 2000, 4);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, teammate_action, (s32)teammate, table);
                    }
                }
            }
        }
    }
    s16 history_table = table;
    if (has_history != 0) {
        if ((s16)table == -1) {
            history_table = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, colour, 12, 1, text_colour, 0, 0, 0));
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, table);
        }
        format_text(text_buffer, history_tab_label, empty_text);
        ((T *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, history_action, 0, history_table);
    }
}

// fn_0088bc50 exact
void copy_text_via_library(char *target, char *source)
{
    compare_text_folded(target, source, 1, 0);
}

// fn_0088bc70 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
namespace here {
    s32 pick_title_colour(s32);  // fn_00839590
}

void draw_nickname_dialog()
{
    s32 column_weights;
    char *nickname;
    Person *person;
    *(s8 *)&column_weights = 2;
    *(s8 *)((u8 *)&column_weights + 1) = 1;
    *(s8 *)((u8 *)&column_weights + 2) = 1;
    person = (Person *)screens.get_page_value(0);
    nickname = (char *)screens.get_page_value(1);
    show_random_background();
    format_person_name(person, text_buffer, 2000, 1);
    screens.draw_title_bar(here::pick_title_colour(0), here::pick_title_colour(1), text_buffer);
    draw_menubar(4, 0);
    format_text(text_buffer, nickname_dialog_text_1);
    screens.draw_heading(text_buffer, 0);
    ((Display *)page_displays[current_page].display)->draw_text_box(0x80018, 150, 310, 740, 370, 0, 0, 34, navy_colour, 0, 12, 4, light_grey_colour, nickname, 24, 50, 0, -1);
    s32 button_bar = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 3, (u32)&column_weights, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((SearchEditSession *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 52, 0);
    format_text(text_buffer, nickname_dialog_text_2);
    if (strlen(nickname) != 0) {
        ((SearchEditSession *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 53, 0);
    } else {
        ((SearchEditSession *)&screens)->add_label(button_bar, 1, 0, 48, grey_colour, 44, 3, (u16)light_grey_colour, text_buffer);
    }
    format_text(text_buffer, ok_label);
    if (strlen(nickname) != 0) {
        ((SearchEditSession *)&screens)->add_button(button_bar, 2, 0, 48, (u16)grey_colour, 12, 3, light_grey_colour, text_buffer, 51, 0);
        return;
    }
    ((SearchEditSession *)&screens)->add_label(button_bar, 2, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
}

// fn_0088bee0 exact
s32 on_nickname_click(s32 click)
{
    s32 fallback;
    s32 result;
    char *nickname;
    Person *person;
    s32 accept_code;
    s32 cancel_code;
    s32 remove_code;
    s32 ok_code;
    person = (Person *)screens.get_page_value(0);
    nickname = (char *)screens.get_page_value(1);
    ok_code = row_first_or_usual((u32)&screens, (s16)click);
    if (ok_code == 50) {
        return -11;
    }
    remove_code = row_first_or_usual((u32)&screens, (s16)click);
    if (remove_code == 53) {
        human_managers->remove_player_note(person, 0);
        free_memory((s32)nickname);
        return -9;
    }
    cancel_code = row_first_or_usual((u32)&screens, (s16)click);
    if (cancel_code == 52) {
        free_memory((s32)nickname);
        return -9;
    }
    accept_code = row_first_or_usual((u32)&screens, (s16)click);
    if (accept_code == 51) {
        if (!(person->common_name != 0 && person->common_name->name[0] != 0 && strcmp((char *)person->common_name, nickname) == 0)) {
            if (human_managers->has_player_note(person, 0) != 0) {
                human_managers->change_player_note(person, nickname, 0);
                free_memory((s32)nickname);
                return -9;
            }
            human_managers->add_player_note(person, nickname, 0);
        }
        free_memory((s32)nickname);
        return -9;
    }
    result = run_menubar_action(click);
    if (result == 0) {
        fallback = follow_screen_link(click);
        return fallback;
    }
    return result;
}

// fn_0088c100 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_scout_confirm_dialog()
{
    s16 label_style;
    s32 text_colour;
    s32 panel_colour;
    char arguments[400];
    Person *player;
    Person *manager;
    *(s16 *)&text_colour = blue_colour;
    *(s16 *)&panel_colour = light_grey_colour;
    *(s8 *)&label_style = 3;
    *(s8 *)((u8 *)&label_style + 1) = 1;
    player = &persons[screens.get_page_value(0)];
    s32 assign_mode = screens.get_page_value(1);
    manager = (Person *)page_managers[current_page].manager;
    s32 team = (s32)manager->club;
    if (team == 0) {
        team = (s32)manager->national_job_nation;
    }
    set_person_background(player, 0, 0);
    if (team != 0) {
        get_club_colours((Club *)team, 1, (u32)&text_colour, (u32)&panel_colour);
    }
    format_person_name(player, arguments, 400, 1);
    format_person_name(manager, text_buffer, 2000, 1);
    screens.draw_title_bar(panel_colour, text_colour, text_buffer);
    strcpy(text_buffer, arguments);
    screens.draw_heading(text_buffer, 1);
    if (assign_mode != 0) {
        format_text(text_buffer, scout_confirm_dialog_text_1, arguments);
    } else {
        format_text(text_buffer, scout_confirm_dialog_text_2, arguments);
    }
    s32 w = 405 / here::get_font_height(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)w, 3, light_grey_colour, text_buffer, arguments, 2007, player, 0);
    draw_menubar(4, 0);
    s32 button_bar = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&label_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 54, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 55, 0);
}

// fn_0088c360 exact
struct R110 { u8 b[110]; };
inline R110 *person(s32 i) { return (R110 *)*(s32 *)&persons + i; }

s32 on_scout_confirm_click(s32 click)
{
    s32 no_code = row_first_or_usual((u32)&screens, (s16)click);
    if (no_code == 54) {
        return -9;
    }
    s32 yes_code = row_first_or_usual((u32)&screens, (s16)click);
    if (yes_code == 55) {
        ((ScoutManager *)*(s32 *)&scout_manager)->add_interest((Person *)(s32)person(screens.get_page_value(0)), 0);
        return -9;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        return follow_screen_link(click);
    }
    return result;
}

// fn_0088c440 exact
u32 open_compare_error_dialog()
{
    return screens.open_page((u32)draw_compare_error_dialog, (char *)(u32)on_okay_click, 1, 0, 0);
}

// fn_0088c460 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s16);  // fn_0055fba0
};
namespace here {
    s32 get_font_height(s16);  // fn_005e5cd0
}

void draw_compare_error_dialog()
{
    s16 column_weights;
    s32 front_colour_2;
    s32 blue_colour_2;
    char out[200];
    char out_2[200];
    Person *second_player;
    Person *first_player;
    Person *manager;
    s16 front_colour = light_grey_colour;
    *(s16 *)&blue_colour_2 = blue_colour;
    s16 page = current_page;
    *(s16 *)&front_colour_2 = front_colour;
    *(s8 *)&column_weights = 1;
    *(s8 *)((u8 *)&column_weights + 1) = 0;
    manager = (Person *)page_managers[page].manager;
    Club *team = manager->club;
    if (team == 0) {
        team = (Club *)manager->national_job_nation;
    }
    set_club_background(team, 0, 0);
    if (team != 0) {
        get_club_colours(team, 1, (u32)&blue_colour_2, (u32)&front_colour_2);
    }
    if (manager != 0 && get_current_language() != 0) {
        format_person_name(manager, text_buffer, 2000, 1);
        s32 blue_colour_3 = blue_colour_2;
        s32 front_colour_3 = front_colour_2;
        screens.draw_title_bar(front_colour_3, blue_colour_3, text_buffer);
    } else {
        s32 blue_colour_4 = blue_colour_2;
        s32 front_colour_4 = front_colour_2;
        screens.draw_title_bar(front_colour_4, blue_colour_4, compare_error_dialog_text_1);
    }
    first_player = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(1);
    second_player = ((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(2);
    if (first_player != 0) {
        format_person_name(first_player, out, 200, 1);
    }
    if (second_player != 0) {
        format_person_name(second_player, out_2, 200, 1);
    }
    if (first_player == 0 || second_player == 0) {
        format_text(text_buffer, compare_error_dialog_text_2);
    }
    s32 rows = 405 / here::get_font_height(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)rows, 3, light_grey_colour, text_buffer, 0);
    draw_menubar(4, 0);
    s32 button_bar = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 1, (u32)&column_weights, 1, 0, 1, 0, -1);
    format_text(text_buffer, compare_error_dialog_text_3);
    ((SearchEditSession *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 56, 0);
}

// fn_0088c660 exact
u32 on_okay_click(s32 click)
{
    s32 code = row_first_or_usual((u32)&screens, (s16)click);
    if (code == 56) {
        return -9;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        s32 fallback = follow_screen_link(click);
        return fallback;
    }
    return result;
}

// fn_0088c6d0 exact
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct MiniLeagueObject : LeagueObject {  // fn_0088c6d0_0088c990
    MiniLeagueObject(s16, s32, s32, s32, s32, s32, s32, s8, s8, s32, s32, s32);
    virtual ~MiniLeagueObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00682650
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_league();  // fn_006826f0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

MiniLeagueObject::MiniLeagueObject(s16 team_count, s32 club_ids, s32 first_stage, s32 second_stage, s32 start_date, s32 end_date, s32 competition, s8 byte_c2, s8 byte_c3, s32 four_bytes, s32 draw_value, s32 fixtures)
    : LeagueObject()
{
    Block213 *self = (Block213 *)this;
    u8 frame[4];
    char *table;
    self->field_c2 = byte_c2;
    self->field_c3 = byte_c3;
    for (s32 i = 0; i < 4; i++) {
        *(s8 *)((s32)self + i + 197) = *(s8 *)(i + four_bytes);
    }
    self->field_be = 0;
    self->field_2c = 0;
    self->field_30 = -1;
    self->field_44 = -2;
    self->field_3c = 0;
    self->field_c = 0;
    self->field_8 = 0;
    self->field_dd = 1;
    if (competition >= 0 && competition < competition_count_2) {
        self->competition = (s32)&competitions[competition];
    } else {
        self->competition = 0;
    }
    self->team_count = team_count;
    table = (char *)allocate(team_count * 59);
    self->field_b1 = (s32)table;
    if (table == 0) {
        REPORT_ERROR(sub_league_source, 86);
    } else {
        s32 count = self->team_count;
        s8 idx = 0;
        if (count > 0) {
            s32 next = 0;
            do {
                ((League *)self)->set_table_entry(idx, &clubs[((s32 *)club_ids)[next]], 0, 0);
                idx++;
                next = idx;
            } while (next < count);
        }
        s32 built = ((SweCup2 *)self)->play_fixtures_between_entrants(first_stage, second_stage, start_date, end_date, competition, draw_value, (LinkedList *)fixtures);
        if (built == 0) {
            REPORT_ERROR(sub_league_source, 99);
            return;
        }
        if (((League *)self)->sort_table(0) == 0) {
            REPORT_ERROR(sub_league_source, 104);
            return;
        }
    }
}
