#include "game.h"
extern "C" u8 g_00ae23bc[];

Person *Tactics::get_penalty_order_taker(Club *club, s8 choice, s32 reserve)
{
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tactics_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1610);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (choice >= 0 && choice <= 1) {
            s32 slot = get_tactics_slot(club, reserve);
            if (slot != -1) {
                s32 person_id = *(s32 *)((s32)this->club_tactics + choice * 4 + slot * 145 + 86);
                if (person_id > -1) {
                    return (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
                }
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(tactics_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1618);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
