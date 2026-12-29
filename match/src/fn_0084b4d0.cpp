#include "game.h"

u32 ShortlistManager::is_status_allowed_at_age(Person *person, s8 status)
{
    char file_type[256];
    char file_name[256];
    if (person->player == 0) {
        split_path(shortlist_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2de0);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (status != 6 && status != 5) {
        return 1;
    }
    return *(s8 *)&person->year_of_birth < 24;
}
