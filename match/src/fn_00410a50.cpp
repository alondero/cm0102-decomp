#include "game.h"

u32 Cup::create_table_entries()
{
    char *allocate_2;
    this->team_count = 2;
    allocate_2 = (char *)allocate(12);
    this->entrants = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(asia_super_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 192);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    *(s32 *)this->entrants = (s32)get_latest_placed_club(&competitions[ASIAN_CHAMPIONS_CUP], 0);
    if (*(s32 *)this->entrants == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(asia_super_cup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 201);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    *(s32 *)(this->entrants + 6) = (s32)get_latest_placed_club(&competitions[ASIAN_CUP_WINNERS_CUP], 0);
    s32 entrants = (s32)this->entrants;
    s32 value = *(s32 *)(entrants + 6);
    if (value == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(asia_super_cup_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 209);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (*(s32 *)entrants == value) {
        *(s32 *)this->entrants = (s32)get_latest_placed_club(&competitions[ASIAN_CHAMPIONS_CUP], 1);
    }
    *(this->entrants + 4) = 0;
    *(this->entrants + 5) = 0;
    *(this->entrants + 10) = 0;
    *(this->entrants + 11) = 0;
    return 1;
}
