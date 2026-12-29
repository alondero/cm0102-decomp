#include "game.h"

u32 HumanManager::get_current_team_selection_5(s32 person)
{
    if (person == 0) {
        person = *(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 546);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 value = *(s32 *)person - person_count + 16;
    if (value >= 0 && value <= this->manager_count - 1) {
        return this->field_0 + *(s8 *)(this->field_0 + value * 0xa6ef + 0x9a69) * 0x1ecd + value * 0xa6ef + 0x18ed;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 558);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
