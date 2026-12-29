#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_withdraw_bid_screen()
{
    s16 value;
    s32 value_2;
    s32 value_3;
    char out[400];
    Person *person;
    s32 *offer;
    Club *buying_club;
    *(s16 *)&value_2 = g_00aebdf0;
    *(s16 *)&value_3 = light_grey_colour;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    offer = (s32 *)*(s32 *)screens.get_page_value(0);
    person = (Person *)(*(s32 *)g_00ae23bc + offer[3] * 110);
    buying_club = &clubs[offer[2]];
    set_person_background(person, 0, 0);
    get_club_colours(buying_club, 1, (u32)&value_2, (u32)&value_3);
    screens.draw_title_bar(value_3, value_2, buying_club->name);
    format_person_name(person, out, 400, 5);
    format_text(text_buffer, g_00aa0b78, out);
    screens.draw_heading(text_buffer, 1);
    format_person_name(person, out, 400, 1);
    format_text(text_buffer, g_00aa0b18, out);
    s32 w1 = 405 / here::fn_005e5cd0(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)w1, 3, light_grey_colour, text_buffer, out, 2007, person, 0);
    draw_menubar(4, 0);
    s32 result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}
