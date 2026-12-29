#include "game.h"

u32 AwardManager::find_manager_vote(Person *manager, Person *nominee)
{
    char file_type[256];
    char file_name[256];
    if (manager != 0) {
        s32 manager_slot = *(s32 *)manager - person_count + 16;
        if (manager_slot >= 0 && manager_slot <= 16) {
            return *(s32 *)((s32)this + manager_slot * 12 + 28) != (s32)nominee ? 0 : (s32)this + manager_slot * 12 + 28;
        }
        split_path(award_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 993);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
