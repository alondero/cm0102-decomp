#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s16 add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    s16 add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_trial_offer_screen()
{
    s16 value;
    s8 row_data[8];
    s32 colour;
    s8 text[4];
    s32 value_2;
    char out[400];
    s16 less_button;
    Person *person;
    Club *club;
    row_data[0] = 2;
    row_data[1] = 20;
    row_data[2] = 2;
    row_data[3] = 10;
    row_data[4] = 2;
    row_data[5] = 2;
    row_data[6] = 2;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    person = (Person *)screens.get_page_value(0);
    s8 weeks = screens.get_page_value(1);
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(transfer_screens_source, (char *)person, (char *)person, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x21a6);
            }
        }
        show_message(error_title, message_text, 0);
    } else {
        s32 value_3 = *(s32 *)((u32)page_managers + current_page * 768);
        if (value_3 != 0) {
            club = (Club *)*(s32 *)(value_3 + 57);
            if (club == 0) {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(transfer_screens_source, (char *)club, (char *)club, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x21bb);
                }
            } else {
                set_person_background(person, 0, 0);
                get_club_colours(club, 1, (u32)&value_2, (u32)&colour);
                screens.draw_title_bar(colour, value_2, club->short_name);
                format_person_name(person, out, 400, 5);
                format_text(text_buffer, g_00aa119c, out);
                screens.draw_heading(text_buffer, 1);
                text[0] = 405 / here::fn_005e5cd0(3);
                s32 panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 140, 780, 545, 7, (u32)row_data, *(s32 *)text, 0, 2, 0, -1);
                format_text(text_buffer, g_00aa118c);
                ((T *)&screens)->add_button(panel, 1, 0, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 0, 0);
                if (weeks == 1) {
                    less_button = ((T *)&screens)->add_label(panel, 2, 0, 48, navy_colour, 12, 3, grey_colour, (u32)g_0098ba0c);
                } else {
                    less_button = ((T *)&screens)->add_button(panel, 2, 0, 48, navy_colour, 12, 3, light_grey_colour, (u32)g_0098ba0c, 1, 0);
                }
                screens.set_page_value(2, less_button, 0);
                if (weeks == 1) {
                    format_text(text_buffer, g_00a7a0ec);
                } else {
                    format_text(text_buffer, g_00aa1170, weeks);
                }
                ((T *)&screens)->add_label(panel, 3, 0, 1, dark_green_colour, 12, 3, light_grey_colour, (u32)text_buffer);
                if (weeks == 4) {
                    ((T *)&screens)->add_label(panel, 4, 0, 48, navy_colour, 12, 3, grey_colour, (u32)g_009afe7c);
                } else {
                    ((T *)&screens)->add_button(panel, 4, 0, 48, navy_colour, 12, 3, light_grey_colour, (u32)g_009afe7c, 2, 0);
                }
                draw_menubar(4, 0);
                s32 button_panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, 0, 1, colour, -1);
                format_text(text_buffer, g_009880a8);
                ((T *)&screens)->add_button(button_panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
                format_text(text_buffer, g_0098e6e8);
                ((T *)&screens)->add_button(button_panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, 0);
                return;
            }
            show_message(error_title, message_text, 0);
        } else {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(transfer_screens_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x21b4);
                }
            }
            show_message(error_title, message_text, 0);
        }
    }
    left_button_down = 0;
}
