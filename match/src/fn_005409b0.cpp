#include "game.h"

u32 is_youth_national_team(Club *club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(database_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x43a8);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    return *(s32 *)club >= club_count - nation_count;
}
