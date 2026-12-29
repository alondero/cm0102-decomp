#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 TrainingManager::copy_coach_assignments(Person *manager, s32 out_assignments)
{
    char file_type[256];
    char file_name[256];
    s32 coaches = get_manager_coach_block(manager);
    if (coaches == 0) {
        split_path(training_manager_source, (char *)coaches, (char *)coaches, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1540);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    memcpy((s32 *)out_assignments, (s32 *)coaches, 54);
    return coaches;
}
