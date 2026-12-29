#include "game.h"

u8 Friendly::get_friendly_round_gap(s8 kind)
{
    char file_type[256];
    char file_name[256];
    switch (kind) {
    case 1:
    case 10:
        return 2;
    case 2:
        return 3;
    default:
        split_path(friendly_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 3864);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    case 0:
    case 3:
    case 4:
    case 11:
        break;
    }
    return 1;
}
