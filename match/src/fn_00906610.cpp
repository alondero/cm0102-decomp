#include "game.h"
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
extern "C" u8 g_00ae23bc[];

void draw_ultimatum_screen()
{
    s16 row_data;
    s32 value;
    s32 value_2;
    char out[100];
    Club *club_base;
    Person *person;
    *(s8 *)&row_data = 3;
    *(s8 *)((u8 *)&row_data + 1) = 1;
    s32 person_id = screens.get_page_value(0);
    person = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
    s8 kind = screens.get_page_value(1);
    s32 club_id = screens.get_page_value(2);
    club_base = clubs;
    set_club_background(&clubs[club_id], 0, 0);
    draw_menubar(4, 0);
    get_club_colours(&club_base[club_id], 1, (u32)&value, (u32)&value_2);
    format_person_name(person, out, 2000, 1);
    screens.draw_title_bar(value_2, value, out);
    format_text(text_buffer, g_009909b8);
    screens.draw_heading(text_buffer, 1);
    switch (kind) {
    default:
        format_text(text_buffer, g_00aa1e94, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    case 3:
        format_text(text_buffer, g_00aa1da0, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    case 2:
        format_text(text_buffer, g_00aa1ca8, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    case 1:
        format_text(text_buffer, g_00aa1bbc, club_base[club_id].short_name_gender, club_base[club_id].short_name_gender, club_base[club_id].short_name);
        break;
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s16 panel = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)&row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}
