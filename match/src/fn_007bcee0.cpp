#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

u32 read_search_filter_file(s32 path, s32 filter, s8 type)
{
    char file_type[256];
    char file_name[256];
    char *file;
    memset((s32 *)filter, 0, 363);
    if (path == 0) {
        split_path(player_search_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1ef6);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_file((char *)path, binary_read_mode);
    if (file == 0) {
        return (u32)file;
    }
    if (read_file(filter, 363, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    close_file((s32)file);
    if (*(s32 *)filter != 0x24a9e) {
        return 0;
    }
    if (*(s8 *)(filter + 4) != 1) {
        return 0;
    }
    return *(s8 *)(filter + 5) == type;
}
