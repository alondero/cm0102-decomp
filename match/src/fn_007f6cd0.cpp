#include "game.h"

PlayerSearch *ScoutManager::get_scout_search(s8 slot, Person *manager)
{
    if (slot >= 0 && slot <= 9) {
        if (manager == 0) {
            manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
            if (manager == 0) {
                {
                    char file_type[256];
                    {
                        char file_name[256];
                        split_path(scout_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 265);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                return 0;
            }
        }
        s32 index = slot + *(s32 *)manager * 10 - person_count * 10 + 160;
        if (index >= 0 && index <= this->field_8 - 1) {
            return (PlayerSearch *)(index * 688 + *(s32 *)this);
        }
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(scout_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 275);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(scout_manager_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 255);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
