#include "game.h"

u32 NirCharity::choose_charity_teams()
{
    this->team_count = 2;
    s32 team_slots = allocate(12);
    this->entry_records = team_slots;
    if (team_slots == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(nir_charity_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 194);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    *(s32 *)this->entry_records = (s32)get_latest_placed_club(&competitions[NORTHERN_IRISH_CUP], 0);
    if (*(s32 *)this->entry_records == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(nir_charity_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 203);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    *(s32 *)(this->entry_records + 6) = (s32)get_latest_placed_club(&competitions[NORTHERN_IRELAND_PREMIER_DIVISION], 0);
    s32 entry_records = this->entry_records;
    s32 value = *(s32 *)(entry_records + 6);
    if (value == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(nir_charity_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 212);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (*(s32 *)entry_records == value) {
        *(s32 *)this->entry_records = (s32)get_latest_placed_club(&competitions[NORTHERN_IRISH_CUP], 1);
        entry_records = this->entry_records;
        if (*(s32 *)entry_records == 0) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(nir_charity_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 224);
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
