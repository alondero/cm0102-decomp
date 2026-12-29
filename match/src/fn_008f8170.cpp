#include "game.h"
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_list_confirm_screen()
{
    u8 pair[2];
    char arguments[400];
    Person *person;
    u8 is_listed;
    Club *club;
    s16 wa_2 = g_00aebdf0;
    s16 wa = wa_2;
    s16 wb = light_grey_colour;
    pair[0] = 3;
    pair[1] = 1;
    person = (Person *)screens.get_page_value(0);
    s32 is_loan = screens.get_page_value(1);
    if (is_loan != 0) {
        is_listed = has_contract_status_flags_database(person, 0) != 0;
    } else {
        is_listed = has_first_contract_flag(person, 0) != 0;
    }
    set_person_background(person, 0, 0);
    club = club_of(person);
    get_club_colours(club, 1, (u32)&wa, (u32)&wb);
    s32 value = (s32)club_of(person);
    screens.draw_title_bar(*(s32 *)&wb, *(s32 *)&wa, (char *)(value + 4));
    format_person_name(person, arguments, 400, 5);
    if (is_listed != 0) {
        format_text(text_buffer, g_00aa0fe8, arguments);
    } else if (is_loan != 0) {
        format_text(text_buffer, g_00aa0fac, arguments);
    } else {
        format_text(text_buffer, g_00aa0f78, arguments);
    }
    screens.draw_heading(text_buffer, 1);
    format_person_name(person, arguments, 400, 1);
    if (is_listed != 0) {
        if (is_loan != 0) {
            format_text(text_buffer, g_00aa0f1c, arguments);
        } else {
            format_text(text_buffer, g_00aa0ebc, arguments);
        }
    } else if (is_loan != 0) {
        format_text(text_buffer, g_00aa0e60, arguments);
    } else {
        format_text(text_buffer, g_00aa0e08, arguments);
    }
    s32 line_count = 405 / here::fn_005e5cd0(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)line_count, 3, light_grey_colour, text_buffer, arguments, 2007, person, 0);
    draw_menubar(4, 0);
    s16 panel = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)pair, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}
