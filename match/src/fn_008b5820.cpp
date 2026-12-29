#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

u32 read_schedule_header(char *path, s32 out_header)
{
    char file_type[256];
    char file_name[256];
    char *file;
    memset((s32 *)out_header, 0, 106);
    if (path == 0) {
        split_path(source_file_path_6, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 736);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_file(path, binary_read_mode);
    if (file == 0) {
        return (u32)file;
    }
    if (read_file(out_header, 106, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    close_file((s32)file);
    if (*(s32 *)out_header != 0x200cb) {
        return 0;
    }
    return *(s8 *)(out_header + 4) == 1;
}
