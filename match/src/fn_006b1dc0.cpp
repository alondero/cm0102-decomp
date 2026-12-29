#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};

void draw_job_apply_confirm_manager_screens()
{
    s16 local_a;
    s32 value;
    s32 value_2;
    Club *club;
    *(s8 *)&local_a = 3;
    *(s8 *)((u8 *)&local_a + 1) = 1;
    club = (Club *)screens.get_page_value(0);
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&value, (u32)&value_2);
    format_person_name((Person *)*(s32 *)((u32)page_managers + current_page * 768), text_buffer, 2000, 1);
    screens.draw_title_bar(value_2, value, text_buffer);
    format_text(text_buffer, g_009909b8);
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, g_00a15458, club->name_gender, club->name_gender, club->name);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s32 panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&local_a, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}
