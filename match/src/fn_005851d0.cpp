#include "game.h"
struct T {
    s32 draw_first_group_stage();  // fn_00585290
    s32 draw_second_group_stage(s8);  // fn_00585ab0
    s32 draw_quarter_finals();  // fn_00586330
};

s32 Cup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(european_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1173);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    s32 stage = current_stage + 1;
    this->current_stage = stage;
    if (stage != 0) {
        if (stage != 8) {
            if (stage == 12) {
                return ((T *)this)->draw_quarter_finals();
            }
            return stage;
        }
        return ((T *)this)->draw_second_group_stage(0);
    }
    s32 result_2 = ((T *)this)->draw_first_group_stage();
    return result_2;
}
