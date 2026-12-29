#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};

void draw_take_control_confirm()
{
    s16 value;
    Club *club;
    Person *manager;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    club = (Club *)screens.get_page_value(0);
    manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    set_club_background(club, 0, 0);
    format_person_name(manager, text_buffer, 2000, 1);
    ((T *)&screens)->draw_title_bar(red_colour, light_grey_colour, (u32)text_buffer);
    draw_menubar(4, 0);
    format_text(text_buffer, g_009909b8);
    screens.draw_heading(text_buffer, 0);
    format_text(text_buffer, g_00a8086c, club->name_gender, club->name_gender, club->name);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s32 button_box = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(button_box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 32, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(button_box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 33, 0);
}
