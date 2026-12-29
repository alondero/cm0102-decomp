#include "game.h"

u32 Tactics::set_penalty_order_taker(Club *club, s8 choice, Person *person, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1653);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (choice >= 0 && choice <= 1) {
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                if (person != 0) {
                    *(s32 *)((s32)this->club_tactics + choice * 4 + slot * 145 + 86) = *(s32 *)person;
                    return 1;
                }
                s32 offset = slot * 145;
                *(s32 *)((s32)this->club_tactics + choice * 4 + offset + 86) = -1;
                if (choice == 0) {
                    *(s32 *)((s32)this->club_tactics + offset + 86) = *(s32 *)((s32)this->club_tactics + offset + 90);
                    *(s32 *)((s32)this->club_tactics + offset + 90) = -1;
                }
                return 1;
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1661);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
