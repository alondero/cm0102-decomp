#include "game.h"

s32 copy_page_row(s32 first, s32 second, s32 length)
{
    u8 whole_frame[512];
    if (first == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(utils_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 363);
            s32 r = show_message(error_title, message_text, 0);
            left_button_down = 0;
            return r;
        }
    }
    if (second == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(utils_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 370);
            s32 r = show_message(error_title, message_text, 0);
            left_button_down = 0;
            return r;
        }
    }
    if (length != 0) {
        do {
            s8 byte = *(s8 *)first;
            *(s8 *)first = *(s8 *)second;
            first++;
            *(s8 *)second = byte;
            second++;
            length--;
        } while (length != 0);
    }
    return first;
}
