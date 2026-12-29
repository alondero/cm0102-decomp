#include "game.h"

u32 Tactics::set_club_formation_index(Club *club, s16 idx, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 677);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (idx >= 0 && idx <= this->user_formation_count + this->field_5f5 - 1) {
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                *(s16 *)((s32)this->club_tactics + slot * 145) = idx;
                return 1;
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 685);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
