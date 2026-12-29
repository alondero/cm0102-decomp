#include "game.h"

void SimulatedStats::save(char *path)
{
    char *file;
    file = open_zip_entry(path, g_00a827c0, 1, 22, 4);
    s32 value = (s32)file;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(simulated_stats_source, file, file, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 521);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered((char *)this, 4, 1, file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(simulated_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 528);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_buffered(this->groups, 68, this->field_0, (char *)value) != this->field_0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(simulated_stats_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 536);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    flush_buffered((u32)&value);
}
