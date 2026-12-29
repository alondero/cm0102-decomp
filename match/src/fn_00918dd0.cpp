#include "game.h"

s16 League::get_group_size_wc_europe_league(s8 group)
{
    char file_type[256];
    char file_name[256];
    u32 host_count = this->host_count;
    switch ((s32)host_count) {
    case 1:
        if (group == 2 || group == 4 || group == 6 || group == 7) return 6;
        break;
    case 2:
        if (group == 2 || group == 4 || group == 7) return 6;
        break;
    case 3:
        return group != 2 ? 6 : 5;
    default:
        split_path(wc_europe_league_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 607);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    case 0:
        break;
    }
    return 5;
}
