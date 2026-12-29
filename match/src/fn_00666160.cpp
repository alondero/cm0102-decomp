#include "game.h"

u32 JapSuper::pick_super_cup_teams()
{
    this->team_count = 2;
    s32 allocate_2 = allocate(12);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(jap_super_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 193);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    *(s32 *)this->entry_records = (s32)get_latest_placed_club(&competitions[JAPANESE_J_LEAGUE_1], 0);
    Club *entry_records = (Club *)*(s32 *)this->entry_records;
    if (entry_records == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(jap_super_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 202);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entry_records->nation == 0) {
        *(s32 *)this->entry_records = (s32)get_latest_placed_club(&competitions[JAPANESE_J_LEAGUE_1], 1);
        if (*(s32 *)this->entry_records == 0) {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(jap_super_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 214);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[JAPANESE_EMPEROR_S_CUP], 0);
    s32 entry_records_2 = this->entry_records;
    s32 value = *(s32 *)(entry_records_2 + 6);
    if (value == 0) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(jap_super_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 224);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (*(s32 *)(value + 83) == 0) {
        *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[JAPANESE_EMPEROR_S_CUP], 1);
        entry_records_2 = this->entry_records;
        value = *(s32 *)(entry_records_2 + 6);
        if (value == 0) {
            {
                char file_name_5[256];
                {
                    char file_type_5[256];
                    split_path(jap_super_source, 0, 0, file_name_5, file_type_5);
                    print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 236);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    if (*(s32 *)entry_records_2 == value) {
        *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[JAPANESE_EMPEROR_S_CUP], 1);
        entry_records_2 = this->entry_records;
        s32 value_2 = *(s32 *)(entry_records_2 + 6);
        if (value_2 == 0) {
            {
                char file_name_6[256];
                {
                    char file_type_6[256];
                    split_path(jap_super_source, 0, 0, file_name_6, file_type_6);
                    print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 249);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (*(s32 *)entry_records_2 == value_2) {
            *(s32 *)this->entry_records = (s32)get_latest_placed_club(&competitions[JAPANESE_J_LEAGUE_1], 1);
            entry_records_2 = this->entry_records;
            if (*(s32 *)entry_records_2 == 0) {
                {
                    char file_name_7[256];
                    {
                        char file_type_7[256];
                        split_path(jap_super_source, 0, 0, file_name_7, file_type_7);
                        print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 261);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                return 0;
            }
        }
    }
    *(s8 *)(entry_records_2 + 4) = 0;
    *(s8 *)(this->entry_records + 5) = 0;
    *(s8 *)(this->entry_records + 10) = 0;
    *(s8 *)(this->entry_records + 11) = 0;
    return 1;
}
