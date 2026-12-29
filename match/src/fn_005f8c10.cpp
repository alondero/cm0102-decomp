#include "game.h"

u32 HolSuper::init_charity_teams()
{
    this->team_count = 2;
    s32 slots = allocate(12);
    this->entry_records = slots;
    if (slots == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(hol_super_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 190);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    *(s32 *)this->entry_records = (s32)get_latest_placed_club(&competitions[DUTCH_KPN_TELECOMPETITION], 0);
    if (*(s32 *)this->entry_records == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(hol_super_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 199);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[DUTCH_AMSTEL_CUP], 0);
    s32 entry_records = this->entry_records;
    s32 value = *(s32 *)(entry_records + 6);
    if (value == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(hol_super_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 208);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (*(s32 *)entry_records == value) {
        *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[DUTCH_KPN_TELECOMPETITION], 1);
        entry_records = this->entry_records;
        if (*(s32 *)(entry_records + 6) == 0) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(hol_super_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 220);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    *(s8 *)(entry_records + 4) = 0;
    *(s8 *)(this->entry_records + 5) = 0;
    *(s8 *)(this->entry_records + 10) = 0;
    *(s8 *)(this->entry_records + 11) = 0;
    return 1;
}
