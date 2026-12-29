#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};

void draw_squad_confirm_screen()
{
    s16 layout;
    s32 second_colour;
    s32 local_cc;
    Club *team;
    *(s16 *)&local_cc = g_00aebdf0; *(s16 *)&second_colour = light_grey_colour;
    *(s8 *)&layout = 3;
    *(s8 *)((u8 *)&layout + 1) = 1;
    team = (Club *)screens.get_page_value(0);
    s32 is_youth = screens.get_page_value(1);
    s8 squad_total = screens.get_page_value(4);
    set_club_background(team, 0, 0);
    draw_menubar(4, 0);
    format_team_name(team, is_youth, text_buffer, 2000, 3, 1);
    get_club_colours(team, 1, (u32)&local_cc, (u32)&second_colour);
    screens.draw_title_bar(second_colour, local_cc, text_buffer);
    s8 max_size = competition_manager->get_max_squad_size(team, is_youth);
    s8 min_size = competition_manager->get_max_squad_size_2(team, is_youth);
    {
        char squad_name[200];
        if (squad_total <= max_size && squad_total >= min_size) {
            {
                format_team_name(team, is_youth, squad_name, 200, 2, 1);
                format_text(text_buffer, g_00a64968);
                screens.draw_heading(text_buffer, 1);
                format_text(text_buffer, g_00a64918, team->short_name_gender, team->short_name_gender, squad_name);
            }
            draw_formatted_cell(110, 145, 780, 535, 2, 0, 15, 4, light_grey_colour, text_buffer, 0);
            s32 button_box = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&layout, 1, 0, 1, 0, -1);
            format_text(text_buffer, g_0098e8cc);
            ((T *)&screens)->add_button(button_box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
            format_text(text_buffer, g_0098e8d0);
            ((T *)&screens)->add_button(button_box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
            return;
        }
        format_text(text_buffer, g_00a64908);
        screens.draw_heading(text_buffer, 1);
        {
            format_team_name(team, is_youth, squad_name, 200, 2, 1);
            if (min_size == max_size) {
                if (squad_total == 1) {
                    format_text(text_buffer, g_00a6486c, team->short_name_gender, team->short_name_gender, squad_name, max_size);
                } else {
                    format_text(text_buffer, g_00a647b8, team->short_name_gender, team->short_name_gender, squad_name, max_size, squad_total);
                }
            } else {
                if (squad_total == 1) {
                    format_text(text_buffer, g_00a646f8, team->short_name_gender, team->short_name_gender, squad_name, min_size, max_size);
                } else {
                    format_text(text_buffer, g_00a64620, team->short_name_gender, team->short_name_gender, squad_name, min_size, max_size, squad_total);
                }
            }
        }
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 15, 4, light_grey_colour, text_buffer, 0);
    format_text(text_buffer, g_00990f7c);
    ((T *)&screens)->draw_button(110, 555, 780, 590, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
}
