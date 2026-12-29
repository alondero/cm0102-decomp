#include "game.h"

s32 TrainingManager::get_manager_coach_block(Person *manager)
{
    if (manager == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(training_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 2592);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 idx = person_count - *(s32 *)manager - 1;
    if (idx >= 0 && idx < 16) {
        return (s32)this + idx * 54 + 0x652d;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(training_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2602);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
