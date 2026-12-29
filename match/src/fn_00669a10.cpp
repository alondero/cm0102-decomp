#include "game.h"

u32 is_group_zero_competition(Competition *competition)
{
    char file_type[256];
    char file_name[256];
    if (competition == 0) {
        split_path(key_nation_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 983);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 value = *(s32 *)competition;
    if (value != g_009cf79c && value != g_009cf77c && value != g_009cf774 && value != g_009cf770 && value != g_009cf780 && value != g_009cf76c && value != g_009cf778) {
        return 0;
    }
    return 1;
}
