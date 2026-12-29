#include "game.h"

TrainingManager *TrainingManager::get_manager_schedule(Person *manager, s8 idx)
{
    char file_type[256];
    char file_name[256];
    s32 manager_index = person_count - *(s32 *)manager - 1;
    if (manager_index >= 0 && manager_index < 16) {
        if (idx < 0 || idx >= 10) {
            idx = 1;
        }
        return (TrainingManager *)(idx * 155 + manager_index * 1550 + (s32)this + 1085);
    }
    split_path(training_manager_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1679);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
