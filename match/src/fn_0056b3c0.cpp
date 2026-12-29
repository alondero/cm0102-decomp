#include "game.h"

u32 EngAutoCup::init_team_slots()
{
    char file_type[256];
    char file_name[256];
    s16 value;
    this->team_count = 28;
    s32 slots = allocate(168);
    this->team_slots = slots;
    if (slots == 0) {
        split_path(eng_auto_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 415);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s16 index = 0;
    if (this->team_count > 0) {
        do {
            s32 value_2 = index * 6;
            value = index + 1;
            *(s32 *)(value_2 + this->team_slots) = ((s32 *)this->entrants)[index + 28];
            *(s8 *)(this->team_slots + value_2 + 4) = 0;
            *(s8 *)(this->team_slots + value_2 + 5) = 0;
            index = value;
        } while (value < this->team_count);
    }
    return 1;
}
