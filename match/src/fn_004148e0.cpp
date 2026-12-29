#include "game.h"

void AwardManager::set_manager_vote(s32 manager, Person *nominee, Person *context, s32 value)
{
    char file_type[256];
    char file_name[256];
    Preferences *preferences_2;
    s32 manager_slot = *(s32 *)manager - person_count + 16;
    if (manager_slot >= 0 && manager_slot <= 16) {
        preferences_2 = (Preferences *)((s32)this + manager_slot * 12);
        preferences_2->favourite_staff[0] = nominee;
        preferences_2->favourite_staff[1] = context;
        *(s32 *)((s32)this + manager_slot * 12 + 36) = value;
        return;
    }
    split_path(award_manager_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 956);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}
