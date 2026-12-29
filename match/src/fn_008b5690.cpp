#include "game.h"

u32 format_intensity_name(s8 intensity, char *out, s32 out_size)
{
    if (out_size < 20) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_6, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 660);
            }
        }
        show_message(error_title, message_text, 0);
    } else {
        if (intensity == 0) {
            format_text(out, g_00a8d060, empty_text);
            return 1;
        }
        if (intensity == 10) {
            format_text(out, g_00a8d034, empty_text);
            return 1;
        }
        if (intensity == 25) {
            format_text(out, g_00a8d004, empty_text);
            return 1;
        }
        if (intensity == 50) {
            format_text(out, g_00a8cfd4, empty_text);
            return 1;
        }
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_6, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 687);
            }
        }
        show_message(error_title, message_text, 0);
    }
    left_button_down = 0;
    return 0;
}
