#include "game.h"

Person *get_assistant_manager(Club *club)
{
    char file_type[256];
    char file_name[256];
    Person *assistant_manager;
    Club *linked_club;
    Person *assistant;
    if (club == 0) {
        split_path(database_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3973);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    assistant = club->assistant_manager;
    if (assistant == 0) {
        linked_club = get_linked_club(club, assistant, 1);
        if (linked_club != 0) {
            assistant_manager = linked_club->assistant_manager;
            if (assistant_manager != 0) {
                return assistant_manager;
            }
        }
        return 0;
    }
    return assistant;
}
