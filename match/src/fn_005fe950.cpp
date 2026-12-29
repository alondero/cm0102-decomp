#include "game.h"

ClubScreens2 *HumanManager::get_screen_settings(Club *person)
{
    if (person == 0) {
        person = (Club *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1898);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 value = *(s32 *)person - person_count + 16;
    if (value >= 0 && value <= this->manager_count - 1) {
        return (ClubScreens2 *)(value * 0xa6ef + *(s32 *)this + 0xa6d4);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1910);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
