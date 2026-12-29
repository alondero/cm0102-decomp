#include "game.h"

u32 HumanManager::is_second_option_set(Person *person, s32 blocked_out)
{
    if (blocked_out != 0) {
        ((Person *)blocked_out)->id = 0;
    }
    if (person == 0) {
        person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1204);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 value = person->id - person_count + 16;
    if (value >= 0 && value <= this->manager_count - 1) {
        s32 national_job_nation = (s32)person->national_job_nation;
        if (national_job_nation == 0 || *(s32 *)(*(s32 *)(national_job_nation + 83) + 136) >= 400) {
            return *(s8 *)(value * 0xa6ef + this->field_0 + 0x9a06) != 0;
        }
        if (blocked_out != 0) {
            ((Person *)blocked_out)->id = 1;
            return 0;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1216);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
