#include "game.h"

u32 SquadManager::load(char *path)
{
    SquadManager *self = this;
    s32 out;
    char *file;
    file = open_zip_entry(path, g_00a82bc0, 0, 22, 4);
    s32 value = (s32)file;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_5, file, file, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 67);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (read_buffered((char *)&out, 4, 1, file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(source_file_path_5, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 74);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    self->field_0 = *(s16 *)&out;
    flush_buffered((u32)&value);
    return 1;
}
