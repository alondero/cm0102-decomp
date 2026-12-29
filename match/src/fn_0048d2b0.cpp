#include "game.h"

u32 Comp::find_first_stage_of_group(s32 index)
{
    Comp *previous_stage;
    Comp *stage;
    if (index >= -1 && index <= this->last_stage_index) {
        if (index == -1) {
            stage = this;
        } else {
            stage = (Comp *)((s32 *)this->stages)[index];
        }
    } else {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 878);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        stage = 0;
    }
    s32 group_id = get_stage_group_name_id(stage->competition_name_id);
    if (group_id > -1 && index > -1) {
        s32 previous_index = index - 1;
        do {
            if (previous_index >= -1 && previous_index <= this->last_stage_index) {
                if (previous_index == -1) {
                    previous_stage = this;
                } else {
                    previous_stage = (Comp *)((s32 *)this->stages)[previous_index];
                }
            } else {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(comp_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 878);
                    }
                }
                show_message(error_title, message_text, 0);
                previous_stage = 0;
                left_button_down = 0;
            }
            if (get_stage_group_name_id(previous_stage->competition_name_id) != group_id) {
                break;
            }
            index--;
            previous_index--;
        } while (index > -1);
    }
    return index;
}
