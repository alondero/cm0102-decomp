#include "game.h"

u32 Tactics::set_selected_player(Club *club, s8 shirt, Person *person, s32 reserve)
{
    s32 *saved;
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 789);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (shirt >= 0 && shirt <= 19) {
            if (person == 0) {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(tactics_source, (char *)person, (char *)person, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 805);
                    }
                }
                show_message(error_title, message_text, (s32)person);
                left_button_down = (s32)person;
                return 0;
            }
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                *(s32 *)((s32)this->club_tactics + shirt * 4 + slot * 145 + 2) = *(s32 *)person;
                if (this->field_5f0 != 0) {
                    saved = (s32 *)((s32)this + 56);
                    for (s32 i = 16; i != 0; i--) {
                        if (*saved != 0 && saved[-2] == (s32)club && saved[-1] == reserve) {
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
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(tactics_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 797);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
