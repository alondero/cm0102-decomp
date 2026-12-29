#include "game.h"

u8 Tactics::get_position_shirt(Club *club, s8 position, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1705);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (position >= 0 && position <= 10) {
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                return *(s8 *)((s32)this->club_tactics + slot * 145 + position + 134);
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1713);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
