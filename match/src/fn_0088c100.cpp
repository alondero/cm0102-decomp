#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_scout_confirm_dialog()
{
    s16 value;
    s32 value_2;
    s32 value_3;
    char arguments[400];
    Person *player;
    Person *manager;
    *(s16 *)&value_2 = g_00aebdf0;
    *(s16 *)&value_3 = light_grey_colour;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    player = (Person *)(*(s32 *)g_00ae23bc + screens.get_page_value(0) * 110);
    s32 assign_mode = screens.get_page_value(1);
    manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    s32 team = (s32)manager->club;
    if (team == 0) {
        team = (s32)manager->national_job_nation;
    }
    set_person_background(player, 0, 0);
    if (team != 0) {
        get_club_colours((Club *)team, 1, (u32)&value_2, (u32)&value_3);
    }
    format_person_name(player, arguments, 400, 1);
    format_person_name(manager, text_buffer, 2000, 1);
    screens.draw_title_bar(value_3, value_2, text_buffer);
    strcpy(text_buffer, arguments);
    screens.draw_heading(text_buffer, 1);
    if (assign_mode != 0) {
        format_text(text_buffer, g_00a8b3c4, arguments);
    } else {
        format_text(text_buffer, g_00a8b36c, arguments);
    }
    s32 w = 405 / here::fn_005e5cd0(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)w, 3, light_grey_colour, text_buffer, arguments, 2007, player, 0);
    draw_menubar(4, 0);
    s32 button_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 54, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 55, 0);
}
