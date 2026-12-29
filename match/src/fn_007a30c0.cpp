#include "game.h"

void load_player_config(s32 type_mask, s32 show_errors)
{
    char text[1000];
    char *file;
    file = open_file(build_file_path(extra_data_folder, g_00a6b2e4), text_read_mode);
    if (file != 0) {
        if (read_player_config_line(file, text, type_mask, show_errors) != 0) {
            do {
            } while (read_player_config_line(file, text, type_mask, show_errors) != 0);
        }
        close_file((s32)file);
    }
}
