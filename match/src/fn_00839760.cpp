#include "game.h"

void load_fifa_transfer_rules(char *path)
{
    char *file;
    if (path == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(setup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3b4f);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    file = open_zip_entry(path, g_00a82518, 0, 22, 4);
    s32 value = (s32)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(setup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x3b57);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (read_buffered((char *)&g_00ae233c, 1, 1, file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(setup_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x3b5d);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return;
    }
    if (read_buffered(g_00a83608, 1, 1, (char *)value) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(setup_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 0x3b63);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        flush_buffered((u32)&value);
        return;
    }
    if (g_00ae233c == 1) {
        g_00a83608[0] = 5;
    }
    flush_buffered((u32)&value);
}
