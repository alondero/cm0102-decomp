#include "game.h"

s32 HumanManager::is_same_as_pending_fixture(s32 fixture, Person *person)
{
    if (fixture == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(human_manager_source, (char *)fixture, (char *)fixture, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1646);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (person == 0) {
            person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
            if (person == 0) {
                return 0;
            }
        }
        s32 value = person->id - person_count + 16;
        if (value >= 0 && value <= this->manager_count - 1) {
            if (*(s8 *)(fixture + 63) == *(s8 *)(this->field_0 + value * 0xa6ef + 0x9b13) && *(s16 *)(fixture + 42) == *(s16 *)(this->field_0 + value * 0xa6ef + 0x9afe) && *(s16 *)(fixture + 40) == *(s16 *)(this->field_0 + value * 0xa6ef + 0x9afc) && *(s32 *)fixture == *(s32 *)(this->field_0 + value * 0xa6ef + 0x9ad4) && *(s16 *)(fixture + 52) == *(s16 *)(this->field_0 + value * 0xa6ef + 0x9b08) && *(s32 *)(fixture + 12) == *(s32 *)(this->field_0 + value * 0xa6ef + 0x9ae0) && *(s32 *)(fixture + 16) == *(s32 *)(this->field_0 + value * 0xa6ef + 0x9ae4)) {
                return 1;
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1668);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}
