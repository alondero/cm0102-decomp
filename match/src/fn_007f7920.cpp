#include "game.h"

Person *ScoutManager::get_compared_person(s8 side)
{
    s32 manager = *(s32 *)((u32)page_managers + current_page * 768);
    if (manager == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(scout_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 762);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
    if (index >= 0 && index <= 15) {
        if (side == 1) {
            return (Person *)((s32 *)this)[index + 26];
        }
        return (Person *)((s32 *)this)[index + 42];
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 772);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
