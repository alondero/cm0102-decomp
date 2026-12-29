#include "game.h"

s32 SquadManager::save(char *path)
{
    char *file;
    s32 value = (u16)this->field_0;
    file = open_zip_entry(path, g_00a82bc0, 1, 22, 4);
    s32 value_2 = (s32)file;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_5, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 104);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_buffered((char *)&value, 4, 1, file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_5, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 111);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    flush_buffered((u32)&value_2);
    return 1;
}
