#include "game.h"

u32 HumanManager::set_absence_value(s32 value, Person *person)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 result_2;
    s32 absence_count;
    if (person == 0) {
        person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1602);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        }
    }
    s32 i = *(s32 *)person - person_count;
    i += 16;
    if (i < 0 || i > this->manager_count - 1) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1614);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (value != 0) {
        result_2 = *(s32 *)this + i * 0xa6ef + 0x9ace;
        if (*(s32 *)result_2 != 0) {
            goto L11_l;
        }
        absence_count = this->absence_count + 1;
    } else {
        result_2 = *(s32 *)this + i * 0xa6ef + 0x9ace;
        if (*(s32 *)result_2 == 0) {
            goto L11_l;
        }
        absence_count = this->absence_count - 1;
    }
    this->absence_count = absence_count;
L11_l:;
    ;
    *(s32 *)result_2 = value;
    if (match_day != 0) {
        return match_day->mark_human_matches();
    }
    return result_2;
}
