#include "game.h"

u32 is_reserve_link_hidden(Club *club)
{
    s32 out_info;
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(database_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4c6c);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (get_linked_club(club, (Person *)&out_info, 1) != 0 && out_info == 0) {
            return 1;
        }
    }
    return 0;
}
