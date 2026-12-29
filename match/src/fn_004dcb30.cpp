#include "game.h"
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
extern "C" u8 g_00ae23bc[];

void build_transfer_request_page()
{
    s32 row_data;
    s32 value;
    s32 value_2;
    char out[2000];
    char out_2[2000];
    char out_3[2000];
    Person *person;
    Club *club;
    *(s8 *)&row_data = 2;
    *(s8 *)((u8 *)&row_data + 1) = 1;
    *(s8 *)((u8 *)&row_data + 2) = 1;
    s32 club_index = screens.get_page_value(2);
    s32 person_index = screens.get_page_value(3);
    club = &clubs[club_index];
    person = (Person *)(*(s32 *)g_00ae23bc + person_index * 110);
    set_person_background(person, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&value_2, (u32)&value);
    format_person_name(person, text_buffer, 2000, 1);
    format_text(out, g_009afc6c, text_buffer);
    screens.draw_title_bar(value, value_2, out);
    format_text(out_2, g_009afc58);
    screens.draw_heading(out_2, 1);
    format_text(out_3, g_009afc0c, text_buffer);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, out_3, 0);
    s16 table = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (char *)&row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_009880a8);
    ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 34, 0);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 33, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 32, 0);
}
