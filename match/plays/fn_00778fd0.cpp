#include "game.h"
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
    first_default = g_00aebdf0;
    *(s16 *)&second_colour = light_grey_colour;
    current_type = -1;
    *(s16 *)&first_colour = first_default;
    *(s8 *)&layout[2] = -1;
    *(s8 *)layout = 3;
    *(s8 *)&layout[1] = 1;
    person = (Person *)screens.get_page_value(0);
    *(s8 *)&layout[10] = screens.get_page_value(1);
    *(s32 *)&layout[6] = screens.get_page_value(2);
    human = *(s32 *)((u32)page_managers + current_page * 768);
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
        if (current_type != -1) {
            if (is_adding != 0) {
                {
                    competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->field_36 + *(s32 *)team->nation) != 0, squad_name, 100, 0);
                    format_text(text_buffer, g_00a64564, team->short_name_gender, team->short_name_gender, squad_name);
                    screens.draw_heading(text_buffer, 1);
                    format_person_name(person, person_name, 300, 1);
                    competition_manager->format_squad_name(*(s32 *)&layout[2], *(s8 *)((s32)competition_manager->field_36 + *(s32 *)team->nation) != 0, old_squad_name, 100, 1);
                    competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->field_36 + *(s32 *)team->nation) != 0, squad_name, 100, 1);
                    format_text(text_buffer, g_00a644e8, person_name, old_squad_name, squad_name);
                }
                goto L39_l;
            }
        } else if (is_adding != 0) {
            {
                competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->field_36 + *(s32 *)team->nation) != 0, squad_name, 100, 0);
                format_text(text_buffer, g_00a644b4, squad_name);
                screens.draw_heading(text_buffer, 1);
                format_person_name(person, person_name, 300, 1);
                competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->field_36 + *(s32 *)team->nation) != 0, squad_name, 100, 1);
                format_text(text_buffer, g_00a64460, person_name, squad_name);
            }
            goto L38_l;
        }
        {
            competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->field_36 + *(s32 *)team->nation) != 0, squad_name, 100, 0);
            format_text(text_buffer, g_00a64424, squad_name);
            screens.draw_heading(text_buffer, 1);
            format_person_name(person, person_name, 300, 1);
            competition_manager->format_squad_name(squad_type, *(s8 *)((s32)competition_manager->field_36 + *(s32 *)team->nation) != 0, squad_name, 100, 1);
            format_text(text_buffer, g_00a643cc, person_name, squad_name);
        }
    L38_l:;
        ;
    L39_l:;
        ;
        draw_formatted_cell(110, 145, 780, 535, 2, 0, 15, 4, light_grey_colour, text_buffer, 0);
        button_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)layout, 1, 0, 1, 0, -1);
        format_text(text_buffer, g_0098e8cc);
        ((T *)&screens)->add_button(button_box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
        format_text(text_buffer, g_0098e8d0);
        ((T *)&screens)->add_button(button_box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        return;
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 15, 4, light_grey_colour, text_buffer, 0);
    if (*(s32 *)&layout[6] != 0) {
        format_text(text_buffer, g_00a645c4);
    } else {
        format_text(text_buffer, g_00a645a0);
    }
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, g_00990f7c);
    ((T *)&screens)->draw_button(110, 555, 780, 590, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
}
