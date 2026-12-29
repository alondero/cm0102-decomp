#include "game.h"

u32 has_history_file(char *argument)
{
    char *stream;
    u32 config = (u32)game_settings;
    u32 mode = *(u32 *)(config + 8);
    if (mode != 0 && mode != 1) {
        return 0;
    }
    u32 index = (u32)(s32)current_page * 768u;
    if (*(u16 *)((u32)g_00b74c24 + index) == 0) {
        print_to_text(g_00b5dedc, history_file_format, argument);
        stream = open_file(build_file_path(history_folder, g_00b5dedc), text_read_mode);
        if (stream == 0) {
            return 0;
        }
        close_file((s32)stream);
        return 1;
    }
    return 0;
}
