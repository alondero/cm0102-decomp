#include "game.h"

void HumanManager::set_first_option(s8 value, Person *person)
{
    MatchDay *match_day_2;
    if (person == 0) {
        person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1160);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
    }
    s32 value_2 = *(s32 *)person - person_count + 16;
    if (value_2 >= 0 && value_2 <= this->manager_count - 1) {
        *(s8 *)(value_2 * 0xa6ef + *(s32 *)this + 0x9a05) = value;
        match_day_2 = match_day;
        if (match_day_2 != 0) {
            match_day_2->mark_human_matches();
            return;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1172);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}
