#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
namespace here {
    s32 fn_005e5cd0(s16);
}

void build_terminate_contract_page()
{
    s16 value;
    s32 colour;
    s32 value_2;
    char out[300];
    Person *person;
    Club *club;
    s16 light_grey_colour_2 = light_grey_colour;
    *(s16 *)&value_2 = g_00aebdf0;
    s16 current_page_2 = current_page;
    *(s16 *)&colour = light_grey_colour_2;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page_2 * 768) + 57);
    person = (Person *)screens.get_page_value(0);
    set_person_background(person, 0, 0);
    get_club_colours(club, 1, (u32)&value_2, (u32)&colour);
    format_person_name(person, out, 300, 1);
    screens.draw_title_bar(colour, value_2, out);
    format_text(text_buffer, g_009b10f4);
    screens.draw_heading(text_buffer, 1);
    u8 window_colour = 405 / here::fn_005e5cd0(3);
    format_text(text_buffer, g_009b10b4, 100, out);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)window_colour, 3, light_grey_colour, text_buffer, 0);
    draw_menubar(4, 0);
    s32 result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, 0, 1, colour, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
}
