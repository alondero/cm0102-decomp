// national_teams_screens.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00778e90 exact
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

u32 compare_release_dates(ClubScreens *left, s32 right)
{
    if (((T *)left)->fn_00456770(*(s32 *)right, *(s32 *)(right + 4)) != 0) {
        return -1;
    }
    return ((T *)left)->fn_00456740(*(s32 *)right, *(s32 *)(right + 4)) != 0;
}

// fn_00778ed0 exact
s32 compare_player_reputation(s32 left, s32 right)
{
    return *(s16 *)(*(s32 *)(*(s32 *)right + 97) + 9) - *(s16 *)(*(s32 *)(*(s32 *)left + 97) + 9);
}

// fn_00778ef0 exact
s32 compare_by_club_squad(s32 left, s32 right)
{
    Person *right_person;
    s8 left_flags;
    Person *left_person;
    Club *right_club;
    Club *left_club;
    left_club = 0;
    left_person = (Person *)*(s32 *)left;
    right_club = 0;
    right_person = (Person *)*(s32 *)right;
    if (left_person != 0) {
        left_club = left_person->club;
    }
    if (right_person != 0) {
        right_club = right_person->club;
    }
    if (left_club == 0) {
        if (right_club != 0) {
            goto done;
        }
    } else {
        if (right_club == 0) {
            return -1;
        }
        if (left_club != right_club) {
            return left_club->id - right_club->id;
        }
        left_flags = left_person->playing_squad;
        if ((s8)(left_flags & 4) != 0 && (s8)(right_person->playing_squad & 8) != 0) {
            return -1;
        }
        if ((s8)(left_flags & 8) != 0 && (s8)(right_person->playing_squad & 4) != 0) {
            goto done;
        }
    }
    return 0;
done:;
    return 1;
}

// fn_00778f60 exact
u32 open_squad_change_screen(Person *person, s8 squad_type, s32 is_adding)
{
    s32 result = screens.open_page((u32)draw_squad_change_screen, (char *)(u32)run_squad_change_click, 1, 0, 0);
    if (result != 0) {
        screens.set_page_value(0, (s32)person, 0);
        screens.set_page_value(1, squad_type, 0);
        screens.set_page_value(2, is_adding, 0);
        result = screens.set_page_value(3, -1, 0);
    }
    return result;
}

// fn_00778fd0 plays
struct T {
    void draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};

void draw_squad_change_screen()
{
    u8 layout[14];
    s32 first_colour;
    s32 second_colour;
    char person_name[300];
    char old_squad_name[100];
    char unused[256];
    char unused_2[256];
    s16 button_box;
    Club *team;
    s32 human;
    s32 squad_type;
    Person *person;
    s32 is_adding;
    s8 current_type;
    s32 is_refused;
    s32 nation_team;
    s8 shown_type;
    s16 first_default;
    first_default = blue_colour;
    *(s16 *)&second_colour = light_grey_colour;
    current_type = -1;
    *(s16 *)&first_colour = first_default;
    *(s8 *)&layout[2] = -1;
    *(s8 *)layout = 3;
    *(s8 *)&layout[1] = 1;
    person = (Person *)screens.get_page_value(0);
    *(s8 *)&layout[10] = screens.get_page_value(1);
    *(s32 *)&layout[6] = screens.get_page_value(2);
    human = page_managers[current_page].field_0;
    if (human == 0) {
        REPORT_ERROR(national_teams_screens_source, 103);
        return;
    }
    team = (Club *)*(s32 *)(human + 36);
    if (team == 0) {
        REPORT_ERROR(national_teams_screens_source, 111);
        return;
    }
    set_club_background(team, 0, 0);
    draw_menubar(4, 0);
    shown_type = *(s8 *)&layout[10];
    if (shown_type != 0 && shown_type != 2) {
        format_team_name(team, 1, text_buffer, 2000, 3, 1);
    } else {
        format_team_name(team, 0, text_buffer, 2000, 3, 1);
    }
    get_club_colours(team, 1, (u32)&first_colour, (u32)&second_colour);
    screens.draw_title_bar(second_colour, first_colour, text_buffer);
    nation_team = (s32)person->national_job_nation;
    if (nation_team != 0) {
        if (is_youth_national_team((Club *)nation_team) != 0) {
            current_type = 2;
        } else {
            current_type = (u8)~person->playing_squad >> 2 & 1;
        }
        *(s8 *)&layout[2] = current_type;
    }
    screens.set_page_value(3, current_type, 0);
    is_refused = 0;
    if (current_type != -1) {
        is_refused = 0;
        if (competition_manager->can_change_squad(team->nation, *(s32 *)&layout[2], person, 0, text_buffer, 2000) == 0) {
            is_refused = 1;
        }
    }
    squad_type = *(s32 *)&layout[10];
    if ((*(s32 *)&layout[6] == 0 || competition_manager->can_change_squad(team->nation, squad_type, person, 1, text_buffer, 2000) != 0) && is_refused == 0) {
        char squad_name[100];
        is_adding = *(s32 *)&layout[6];
        if (current_type != -1 && is_adding != 0) {
            {
                competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->nation_squad_flags + team->nation->id) != 0, squad_name, 100, 0);
                format_text(text_buffer, squad_change_screen_text_1, team->short_name_gender, team->short_name_gender, squad_name);
                screens.draw_heading(text_buffer, 1);
                format_person_name(person, person_name, 300, 1);
                competition_manager->format_squad_name(*(s32 *)&layout[2], *(s8 *)((s32)competition_manager->nation_squad_flags + team->nation->id) != 0, old_squad_name, 100, 1);
                competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->nation_squad_flags + team->nation->id) != 0, squad_name, 100, 1);
                format_text(text_buffer, squad_change_screen_text_2, person_name, old_squad_name, squad_name);
            }
        } else if (current_type == -1 && is_adding != 0) {
            {
                competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->nation_squad_flags + team->nation->id) != 0, squad_name, 100, 0);
                format_text(text_buffer, squad_change_screen_text_3, squad_name);
                screens.draw_heading(text_buffer, 1);
                format_person_name(person, person_name, 300, 1);
                competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->nation_squad_flags + team->nation->id) != 0, squad_name, 100, 1);
                format_text(text_buffer, squad_change_screen_text_4, person_name, squad_name);
            }
        } else {
            {
                competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->nation_squad_flags + team->nation->id) != 0, squad_name, 100, 0);
                format_text(text_buffer, squad_change_screen_text_5, squad_name);
                screens.draw_heading(text_buffer, 1);
                format_person_name(person, person_name, 300, 1);
                competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->nation_squad_flags + team->nation->id) != 0, squad_name, 100, 1);
                format_text(text_buffer, squad_change_screen_text_6, person_name, squad_name);
            }
        }
        draw_formatted_cell(110, 145, 780, 535, 2, 0, 15, 4, light_grey_colour, text_buffer, 0);
        button_box = ((Display *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (char *)layout, 1, 0, 1, 0, -1);
        format_text(text_buffer, no_label);
        ((T *)&screens)->add_button(button_box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
        format_text(text_buffer, yes_label);
        ((T *)&screens)->add_button(button_box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        return;
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 15, 4, light_grey_colour, text_buffer, 0);
    if (*(s32 *)&layout[6] != 0) {
        format_text(text_buffer, squad_change_screen_text_7);
    } else {
        format_text(text_buffer, squad_change_screen_text_8);
    }
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, ok_label);
    ((T *)&screens)->draw_button(110, 555, 780, 590, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
}

// fn_00779610 plays
struct T {
    s8 fn_0076d810(s32, s32, s32);
    void call_up_replacement(s32, s32, s32, s32);  // fn_00775f90
    void add_to_squad(s32, s32, s32);  // fn_00776250
    void fn_007762f0(s32, s32, s32);
};

s32 run_squad_change_click(s32 widget)
{
    u8 whole_frame[512];
    Person *person;
    Person *human;
    s8 old_type;
    s32 command = row_first_or_usual((u32)&screens, (s16)widget);
    if (command == 2) {
        person = (Person *)screens.get_page_value(0);
        s8 squad_type = screens.get_page_value(1);
        s32 is_adding = screens.get_page_value(2);
        human = (Person *)page_managers[current_page].field_0;
        if (human == 0) {
            REPORT_ERROR(national_teams_screens_source, 310);
            return 0;
        }
        s32 team = (s32)human->national_job_nation;
        if (team == 0) {
            REPORT_ERROR(national_teams_screens_source, 318);
            return 0;
        }
        s32 nation_record = (s32)&competition_manager->nation_records[((Nation *)*(s32 *)(team + 83))->id];
        s8 value = nation_record;
        s8 nation_record_2 = nation_record;
        s8 nation_record_3 = nation_record;
        s8 position_group = nation_record;
        s32 needs_replacement = 0;
        if (person->national_job_nation != 0) {
            old_type = screens.get_page_value(3);
            ((T *)competition_manager)->fn_007762f0(*(s32 *)(team + 83), old_type, (s32)person);
            needs_replacement = 0;
            position_group = nation_record_3;
            if (competition_manager->is_squad_picked((Nation *)*(s32 *)(team + 83), old_type) != 0) {
                needs_replacement = 0;
                position_group = nation_record_2;
                if (old_type != 0) {
                    needs_replacement = 0;
                    position_group = value;
                    if (human_managers->is_second_option_set(human, 0) == 0) {
                        needs_replacement = 1;
                        position_group = ((T *)competition_manager)->fn_0076d810((s32)person, nation_record, (s8)(old_type == 2));
                    }
                }
            }
        }
        if (is_adding != 0) {
            ((T *)competition_manager)->add_to_squad(*(s32 *)(team + 83), squad_type, (s32)person);
        }
        if ((s8)needs_replacement != 0) {
            ((T *)competition_manager)->call_up_replacement(*(s32 *)(team + 83), old_type, position_group, (s32)person);
        }
        return -9;
    }
    s32 cancel_command = row_first_or_usual((u32)&screens, (s16)widget);
    if (cancel_command == 1) {
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        return follow_screen_link(widget);
    }
    return result;
}

// fn_007798c0 exact
void open_squad_confirm_screen(Person *person, s32 news_id)
{
    Club *team;
    s32 *slot;
    s8 squad_total = 0;
    if (screens.open_page((u32)draw_squad_confirm_screen, (char *)(u32)run_squad_confirm_click, 1, 0, 0) != 0) {
        Message news(0, 0);
        news_manager->find_news(person, news_id, (NewsObject2 *)&news);
        s32 team_id = ((NewsObject *)&news)->get_value(0);
        team = &clubs[team_id];
        s32 is_youth = ((NewsObject *)&news)->get_value(1);
        slot = (s32 *)team->squad;
        for (s32 slots_left = 50; slots_left != 0; slot++, slots_left--) {
            s32 member = *slot;
            if (member != 0) {
                if (is_youth != 0) {
                    if ((s8)(*(s8 *)(member + 94) & 4) != 0) {
                        continue;
                    }
                } else {
                    if ((s8)(*(s8 *)(member + 94) & 8) != 0) {
                        continue;
                    }
                }
                squad_total++;
            }
            ;
        }
        screens.set_page_value(0, (s32)team, 0);
        screens.set_page_value(1, is_youth, 0);
        screens.set_page_value(2, (s32)person, 0);
        screens.set_page_value(3, news_id, 0);
        screens.set_page_value(4, squad_total, 0);
        screens.set_page_value(5, ((NewsObject *)&news)->get_value(5), 0);
        screens.set_page_value(6, ((NewsObject *)&news)->get_value(6), 0);
        screens.set_page_value(7, ((NewsObject *)&news)->get_value(7), 0);
    }
}

// fn_00779a50 exact
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};

void draw_squad_confirm_screen()
{
    s16 layout;
    s32 second_colour;
    s32 title_colour;
    Club *team;
    *(s16 *)&title_colour = blue_colour; *(s16 *)&second_colour = light_grey_colour;
    *(s8 *)&layout = 3;
    *(s8 *)((u8 *)&layout + 1) = 1;
    team = (Club *)screens.get_page_value(0);
    s32 is_youth = screens.get_page_value(1);
    s8 squad_total = screens.get_page_value(4);
    set_club_background(team, 0, 0);
    draw_menubar(4, 0);
    format_team_name(team, is_youth, text_buffer, 2000, 3, 1);
    get_club_colours(team, 1, (u32)&title_colour, (u32)&second_colour);
    screens.draw_title_bar(second_colour, title_colour, text_buffer);
    s8 max_size = competition_manager->get_max_squad_size(team, is_youth);
    s8 min_size = competition_manager->get_max_squad_size_2(team, is_youth);
    {
        char squad_name[200];
        if (squad_total <= max_size && squad_total >= min_size) {
            {
                format_team_name(team, is_youth, squad_name, 200, 2, 1);
                format_text(text_buffer, squad_confirm_screen_text_1);
                screens.draw_heading(text_buffer, 1);
                format_text(text_buffer, squad_confirm_screen_text_2, team->short_name_gender, team->short_name_gender, squad_name);
            }
            draw_formatted_cell(110, 145, 780, 535, 2, 0, 15, 4, light_grey_colour, text_buffer, 0);
            s32 button_box = ((T *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (u32)&layout, 1, 0, 1, 0, -1);
            format_text(text_buffer, no_label);
            ((T *)&screens)->add_button(button_box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
            format_text(text_buffer, yes_label);
            ((T *)&screens)->add_button(button_box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
            return;
        }
        format_text(text_buffer, squad_confirm_screen_text_3);
        screens.draw_heading(text_buffer, 1);
        {
            format_team_name(team, is_youth, squad_name, 200, 2, 1);
            if (min_size == max_size) {
                if (squad_total == 1) {
                    format_text(text_buffer, squad_confirm_screen_text_4, team->short_name_gender, team->short_name_gender, squad_name, max_size);
                } else {
                    format_text(text_buffer, squad_confirm_screen_text_5, team->short_name_gender, team->short_name_gender, squad_name, max_size, squad_total);
                }
            } else {
                if (squad_total == 1) {
                    format_text(text_buffer, squad_confirm_screen_text_6, team->short_name_gender, team->short_name_gender, squad_name, min_size, max_size);
                } else {
                    format_text(text_buffer, squad_confirm_screen_text_7, team->short_name_gender, team->short_name_gender, squad_name, min_size, max_size, squad_total);
                }
            }
        }
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 15, 4, light_grey_colour, text_buffer, 0);
    format_text(text_buffer, ok_label);
    ((T *)&screens)->draw_button(110, 555, 780, 590, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
}

// fn_00779df0 exact
struct T {
    Date fn_0054c8e0(s32);
    s32 get_value(s8);  // fn_00785830
};

s32 run_squad_confirm_click(s32 widget)
{
    Club *frame__10;
    Club *team;
    Person *person;
    if (row_first_or_usual((u32)&screens, (s16)widget) == 2) {
        List opponents;
        Message news(0, 0);
        team = (Club *)screens.get_page_value(0);
        s32 is_youth = screens.get_page_value(1);
        person = (Person *)screens.get_page_value(2);
        s32 news_id = screens.get_page_value(3);
        news_manager->find_news(person, news_id, (NewsObject2 *)&news);
        s32 is_announcement = ((T *)&news)->get_value(3);
        s8 opponent_count = ((T *)&news)->get_value(4);
        s32 competition_id = ((T *)&news)->get_value(5);
        if (opponent_count < 4) {
            for (s8 i = 0; i < opponent_count; i++) {
                frame__10 = &clubs[((T *)&news)->get_value((s8)(i + 8))];
                ((LinkedList *)&opponents)->append_item((u32)&frame__10, 4);
            }
        }
        {
            union { s8 b; s32 w; } u;
            u.b = competition_manager->get_squad_type(team, is_youth);
            competition_manager->mark_squad_picked((u32 *)team->nation, u.w);
        }
        news_manager->set_news_value(person, news_id, 2, 1, 0);
        s32 announce = is_announcement;
        competition_manager->add_club_call_up_news(team, is_youth, 0, competition_id, announce, (LinkedList *)&opponents, opponent_count);
        if (announce == 0) {
            List fixtures;
            Date match_date((s16)screens.get_page_value(6), (s16)screens.get_page_value(7));
            Date day_before = ((T *)&match_date)->fn_0054c8e0(1);
            fixture_manager->collect_club_fixtures(*(s32 *)&day_before, *(s32 *)&day_before.year, *(s32 *)&match_date, *(s32 *)&match_date.year, team->id, (LinkedList *)&fixtures, -1, -2, -1);
            *(s32 *)((u8 *)&fixtures + 10) = *(s32 *)((u8 *)&fixtures + 2);
            ScheduledMatch *fixture = (ScheduledMatch *)((LinkedList *)&fixtures)->next_item();
            if (fixture != 0) {
                competition_manager->record_club_release(team, is_youth, fixture);
                competition_manager->postpone_depleted_matches(&match_date);
            }
        }
        return -9;
    }
    if (row_first_or_usual((u32)&screens, (s16)widget) == 1) {
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        result = follow_screen_link(widget);
    }
    return result;
}

// fn_0077a140 exact
namespace here {
    s8 fn_0053c590(s32, u8, s32);
}

void open_squad_update_screen(Person *person, s32 news_id)
{
    Club *team;
    if (screens.open_page((u32)draw_squad_update_screen, (char *)(u32)run_squad_update_click, 1, 0, 0) != 0) {
        Message news(0, 0);
        news_manager->find_news(person, news_id, (NewsObject2 *)&news);
        team = &clubs[((NewsObject *)&news)->get_value(4)];
        s32 is_youth = ((NewsObject *)&news)->get_value(5);
        s8 squad_total = here::fn_0053c590((s32)team, (s8)(is_youth != 0 ? 8 : 4), 0);
        screens.set_page_value(0, (s32)team, 0);
        screens.set_page_value(1, is_youth, 0);
        screens.set_page_value(2, (s32)person, 0);
        screens.set_page_value(3, news_id, 0);
        screens.set_page_value(4, squad_total, 0);
    }
}

// fn_0077a270 exact
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};

void draw_squad_update_screen()
{
    s16 layout;
    s32 second_colour;
    s32 title_colour_pair;
    char squad_name[200];
    Club *team;
    *(s16 *)&title_colour_pair = blue_colour; *(s16 *)&second_colour = light_grey_colour;
    *(s8 *)&layout = 3;
    *(s8 *)((u8 *)&layout + 1) = 1;
    team = (Club *)screens.get_page_value(0);
    s32 is_youth = screens.get_page_value(1);
    s8 squad_total = screens.get_page_value(4);
    set_club_background(team, 0, 0);
    draw_menubar(4, 0);
    format_team_name(team, is_youth, squad_name, 200, 3, 1);
    get_club_colours(team, 1, (u32)&title_colour_pair, (u32)&second_colour);
    screens.draw_title_bar(second_colour, title_colour_pair, squad_name);
    s8 max_size = competition_manager->get_max_squad_size(team, is_youth);
    s8 min_size = competition_manager->get_max_squad_size_2(team, is_youth);
    if (squad_total <= max_size && squad_total >= min_size) {
        format_text(text_buffer, squad_confirm_screen_text_1);
        screens.draw_heading(text_buffer, 1);
        format_team_name(team, is_youth, squad_name, 200, 3, 1);
        format_text(text_buffer, squad_confirm_screen_text_2, team->short_name_gender, team->short_name_gender, squad_name);
        draw_formatted_cell(110, 145, 780, 535, 2, 0, 15, 4, light_grey_colour, text_buffer, 0);
        s32 button_box = ((T *)page_displays[current_page].display)->draw_text(100, 555, 790, 590, 2, (u32)&layout, 1, 0, 1, 0, -1);
        format_text(text_buffer, no_label);
        ((T *)&screens)->add_button(button_box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
        format_text(text_buffer, yes_label);
        ((T *)&screens)->add_button(button_box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        return;
    }
    format_text(text_buffer, squad_confirm_screen_text_3);
    screens.draw_heading(text_buffer, 1);
    format_team_name(team, is_youth, squad_name, 200, 2, 1);
    if (min_size == max_size) {
        if (squad_total == 1) {
            format_text(text_buffer, squad_confirm_screen_text_4, team->short_name_gender, team->short_name_gender, squad_name, max_size);
        } else {
            format_text(text_buffer, squad_confirm_screen_text_5, team->short_name_gender, team->short_name_gender, squad_name, max_size, squad_total);
        }
    } else {
        if (squad_total == 1) {
            format_text(text_buffer, squad_confirm_screen_text_6, team->short_name_gender, team->short_name_gender, squad_name, min_size, max_size);
        } else {
            format_text(text_buffer, squad_confirm_screen_text_7, team->short_name_gender, team->short_name_gender, squad_name, min_size, max_size, squad_total);
        }
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 15, 4, light_grey_colour, text_buffer, 0);
    format_text(text_buffer, ok_label);
    ((T *)&screens)->draw_button(110, 555, 780, 590, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
}

// fn_0077a610 plays
struct T {
    s32 fn_004a7f20(s32, s32);
    s32 get_squad_type(s32, s32);  // fn_0076d780
    void set_news_value(s32, s32, s32, s32, s32);  // fn_00786d30
};

s32 run_squad_update_click(s32 widget)
{
    Club *team;
    Person *person;
    Person *member;
    Person **slot;
    s32 command = row_first_or_usual((u32)&screens, (s16)widget);
    if (command == 2) {
        team = (Club *)screens.get_page_value(0);
        s32 is_youth = screens.get_page_value(1);
        person = (Person *)screens.get_page_value(2);
        s32 news_id = screens.get_page_value(3);
        slot = team->squad;
        for (s32 slots_left = 50; slots_left != 0; slots_left--) {
            member = *slot;
            if (member != 0 && member->id < person_count && (s8)(member->playing_squad & (is_youth != 0 ? 8 : 4)) != 0 && ((T *)&member->joined_nation)->fn_004a7f20(*(s32 *)&game_date, (s32)game_date_second_word) != 0) {
                competition_manager->add_call_up_news(member, team->nation, ((T *)competition_manager)->get_squad_type((s32)team, is_youth));
            }
            slot++;
        }
        ((T *)news_manager)->set_news_value((s32)person, news_id, 7, 1, 0);
        competition_manager->clear_squad_confirmed((u32 *)team->nation, ((T *)competition_manager)->get_squad_type((s32)team, is_youth));
        return -9;
    }
    s32 cancel_command = row_first_or_usual((u32)&screens, (s16)widget);
    if (cancel_command == 1) {
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        return follow_screen_link(widget);
    }
    return result;
}
