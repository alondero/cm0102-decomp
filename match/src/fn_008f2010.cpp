#include "game.h"
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_bid_delay_screen()
{
    s32 row_data;
    s32 value;
    s32 value_2;
    char out[300];
    Club *buying_club;
    s32 *offer;
    Person *person;
    s16 light_grey_colour_2 = light_grey_colour;
    *(s16 *)&value = g_00aebdf0;
    s32 value_3 = current_page * 768;
    *(s16 *)&value_2 = light_grey_colour_2;
    s32 value_4 = *(s32 *)((u32)page_managers + value_3);
    *(s8 *)&row_data = 2;
    *(s8 *)((u8 *)&row_data + 1) = 1;
    *(s8 *)((u8 *)&row_data + 2) = 1;
    offer = (s32 *)*(s32 *)screens.get_page_value(2);
    person = (Person *)(*(s32 *)g_00ae23bc + offer[3] * 110);
    s32 own_club = (s32)club_unless_5(person);
    buying_club = &clubs[offer[2]];
    set_person_background(person, 0, 0);
    get_club_colours((Club *)*(s32 *)(value_4 + 57), 1, (u32)&value, (u32)&value_2);
    screens.draw_title_bar(value_2, value, ((Club *)*(s32 *)(value_4 + 57))->name);
    format_person_name(person, out, 300, 1);
    format_text(text_buffer, g_00a9f7c4, out);
    screens.draw_heading(text_buffer, 1);
    s8 window_colour = 405 / here::fn_005e5cd0(3);
    format_text(text_buffer, g_00a9f724, 100, *(s8 *)(own_club + 82), *(s8 *)(own_club + 82), buying_club->short_name_gender, buying_club->short_name_gender, out, own_club + 4, buying_club->name);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, window_colour, 3, light_grey_colour, text_buffer, 0);
    draw_menubar(4, 0);
    s16 panel = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (char *)&row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_009880a8);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_00a9e3c4);
    ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, g_00a9e3bc);
    ((T *)&screens)->add_button(panel, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}
