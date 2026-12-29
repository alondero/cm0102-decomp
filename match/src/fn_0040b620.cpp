#include "game.h"

u32 AsiaClubChamp::create_table_entries()
{
    char file_type[256];
    char file_name[256];
    s16 value;
    this->entrant_count = 16;
    s32 allocate_2 = allocate(96);
    this->group_entries = allocate_2;
    if (allocate_2 == 0) {
        split_path(asia_club_champ_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 461);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s16 index = 0;
    if (this->entrant_count > 0) {
        do {
            s32 value_2 = index * 6;
            value = index + 1;
            *(s32 *)(value_2 + this->group_entries) = ((s32 *)this->qualifiers)[index];
            *(s8 *)(this->group_entries + value_2 + 4) = 0;
            *(s8 *)(this->group_entries + value_2 + 5) = 0;
            index = value;
        } while (value < this->entrant_count);
    }
    return 1;
}
