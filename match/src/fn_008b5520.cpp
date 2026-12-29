#include "game.h"

u32 format_training_area_name(s8 area, char *out, s32 out_size)
{
    if (out_size < 20) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_6, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 606);
            }
        }
        show_message(error_title, message_text, 0);
    } else {
        if (area == 0) {
            format_text(out, g_00a8cf74, empty_text);
            return 1;
        }
        if (area == 1) {
            format_text(out, g_00a8cf48, empty_text);
            return 1;
        }
        if (area == 2) {
            format_text(out, g_00a8cf1c, empty_text);
            return 1;
        }
        if (area == 3) {
            format_text(out, g_00a8cef4, empty_text);
            return 1;
        }
        if (area == 4) {
            format_text(out, g_00a8cec0, empty_text);
            return 1;
        }
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_6, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 638);
            }
        }
        show_message(error_title, message_text, 0);
    }
    left_button_down = 0;
    return 0;
}
