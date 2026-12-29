#include "game.h"

u32 Tactics::clear_selected_player(s32 club, s8 shirt, s32 reserve)
{
    s32 *saved;
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 936);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (shirt >= 0 && shirt <= 19) {
            s32 slot = get_tactics_slot((Club *)club, reserve);
            if (slot != -1) {
                *(s32 *)((s32)this->club_tactics + shirt * 4 + slot * 145 + 2) = -1;
                if (this->field_5f0 != 0) {
                    saved = (s32 *)((s32)this + 56);
                    for (s32 i = 16; i != 0; i--) {
                        if (*saved != 0 && saved[-2] == club && saved[-1] == reserve) {
                            *saved = 0;
                            this->field_5f0--;
                        }
                        saved += 23;
                    }
                }
                return 1;
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 944);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
