#include "game.h"

u32 Tactics::set_captain_from_shirt(Club *club, s8 shirt, s32 reserve)
{
    char *records;
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1351);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (shirt >= 0 && shirt < 20) {
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                records = this->club_tactics;
                s32 offset = slot * 145;
                s32 person_id = *(s32 *)(offset + shirt * 4 + (s32)records + 2);
                if (person_id != -1) {
                    *(s32 *)(offset + (s32)records + 82) = person_id;
                    return 1;
                }
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1359);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
