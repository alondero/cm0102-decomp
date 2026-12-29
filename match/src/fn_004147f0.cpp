#include "game.h"

s16 AwardManager::add_shortlist(AwardShortlist2 *shortlist)
{
    char file_type[256];
    char file_name[256];
    s32 list;
    s16 capacity = this->field_1a;
    if (this->field_18 >= capacity) {
        s32 old_list = this->field_14;
        s16 new_capacity = capacity + 5;
        this->field_1a = new_capacity;
        if (old_list == 0) {
            list = allocate(new_capacity * 4);
        } else {
            list = fn_00945667(old_list, new_capacity * 4);
        }
        this->field_14 = list;
        if (list == 0) {
            split_path(award_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 922);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return -1;
        }
    }
    ((s32 *)this->field_14)[this->field_18] = (s32)shortlist;
    this->field_18++;
    return this->field_18 - 1;
}
