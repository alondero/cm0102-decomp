#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_loan_confirm_screen()
{
    s16 value;
    s32 value_2;
    s32 value_3;
    char arguments[300];
    char file_type[256];
    char file_name[256];
    Person *person;
    Club *club;
    *(s16 *)&value_3 = g_00aebdf0;
    *(s16 *)&value_2 = light_grey_colour;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    person = (Person *)screens.get_page_value(0);
    s8 weeks = screens.get_page_value(1);
    s32 offer = screens.get_page_value(7);
    set_person_background(person, 0, 0);
    s32 value_4 = *(s32 *)((u32)page_managers + current_page * 768);
    if (value_4 != 0) {
        club = (Club *)*(s32 *)(value_4 + 57);
        get_club_colours(club, 1, (u32)&value_3, (u32)&value_2);
        screens.draw_title_bar(value_2, value_3, club->name);
        format_person_name(person, arguments, 300, 5);
        if (weeks != -1) {
            format_text(text_buffer, g_00aa1568, arguments);
        } else {
            if (offer != 0) {
                format_text(text_buffer, g_00aa1528, arguments);
            } else {
                format_text(text_buffer, g_00aa14ec, arguments);
            }
        }
        screens.draw_heading(text_buffer, 1);
        s8 line_count = 405 / here::fn_005e5cd0(3);
        if (weeks != -1) {
            format_person_name(person, arguments, 300, 1);
            if (weeks == 1) {
                format_text(text_buffer, g_00aa14ac, arguments);
            } else {
                format_text(text_buffer, g_00aa1458, weeks, arguments);
            }
        } else {
            if (offer != 0) {
                format_text(text_buffer, g_00aa13f4, clubs[*(s32 *)(offer + 8)].short_name_gender, clubs[*(s32 *)(offer + 8)].short_name_gender, clubs[*(s32 *)(offer + 8)].short_name, arguments);
            } else {
                format_text(text_buffer, g_00aa13b8, arguments);
            }
        }
        draw_formatted_cell(110, 140, 780, 545, 2, 0, line_count, 3, light_grey_colour, text_buffer, arguments, 2007, person, 0);
        draw_menubar(4, 0);
        s32 panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, 0, 1, 0, -1);
        format_text(text_buffer, g_0098e8cc);
        ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
        format_text(text_buffer, g_0098e8d0);
        ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        return;
    }
    split_path(transfer_screens_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x26f4);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}
