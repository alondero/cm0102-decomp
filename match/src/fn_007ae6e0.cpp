#include "game.h"

u32 PlayerSearch::set_search_type(u8 type)
{
    PlayerSearch *value = this;
    char scratch[512];
    if (type != 1 && type != 2 && type != 3 && type != 4) {
        split_path(player_search_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0xeau);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    value->search_type = type;
    return 1;
}
