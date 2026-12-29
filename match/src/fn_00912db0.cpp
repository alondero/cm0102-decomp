#include "game.h"

s16 League::get_group_size_wc_asia_league(s8 group)
{
    char file_type[256];
    char file_name[256];
    s8 host_count = *(s8 *)&this->entry_list;
    switch (host_count) {
    case 1:
        return group != 1 ? 4 : 3;
    case 2:
        if (group == 3 || group == 6) {
            return 3;
        }
        break;
    case 3:
        if (group == 1 || group == 3 || group == 5) {
            return 3;
        }
        break;
    default:
        split_path(wc_asia_league_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 895);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    case 0:
        break;
    }
    return 4;
}
