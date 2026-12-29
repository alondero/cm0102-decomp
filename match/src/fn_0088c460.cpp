#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_compare_error_dialog()
{
    s16 value;
    s32 value_2;
    s32 value_3;
    char out[200];
    char out_2[200];
    Person *second_player;
    Person *first_player;
    Person *manager;
    s16 front_colour = light_grey_colour;
    *(s16 *)&value_3 = g_00aebdf0;
    s16 page = current_page;
    *(s16 *)&value_2 = front_colour;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 0;
    manager = (Person *)*(s32 *)((u32)page_managers + page * 768);
    s32 team = (s32)manager->club;
    if (team == 0) {
        team = (s32)manager->national_job_nation;
    }
    set_club_background((Club *)team, 0, 0);
    if (team != 0) {
        get_club_colours((Club *)team, 1, (u32)&value_3, (u32)&value_2);
    }
    if (manager != 0 && get_current_language() != 0) {
        format_person_name(manager, text_buffer, 2000, 1);
        s32 value_4 = value_3;
        s32 value_5 = value_2;
        screens.draw_title_bar(value_5, value_4, text_buffer);
    } else {
        s32 value_6 = value_3;
        s32 value_7 = value_2;
        screens.draw_title_bar(value_7, value_6, g_00a8b44c);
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
        format_text(text_buffer, g_00a8b410);
    }
    s32 rows = 405 / here::fn_005e5cd0(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)rows, 3, light_grey_colour, text_buffer, 0);
    draw_menubar(4, 0);
    s32 button_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 1, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_00a8b408);
    ((T *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 56, 0);
}
