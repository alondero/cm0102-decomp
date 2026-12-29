#include "game.h"

u32 Tactics::set_captain(Club *club, Person *person, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1401);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (person == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(tactics_source, (char *)person, (char *)person, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1409);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 slot = get_tactics_slot(club, reserve);
    if (slot == -1) {
        return 0;
    }
    *(s32 *)((s32)this->club_tactics + slot * 145 + 82) = *(s32 *)person;
    return 1;
}
