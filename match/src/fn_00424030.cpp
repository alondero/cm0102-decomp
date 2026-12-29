#include "game.h"
struct T {
    void add_club_result(s32, u8);  // fn_004a2540
};
namespace here {
    s32 fn_009452ca(s32) throw();
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 BelThird::record_final_placings()
{
    s16 value;
    BelThird *stage;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(bel_third_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1727);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 sorted_clubs = allocate(this->team_count * 4);
    if (sorted_clubs == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(bel_third_source, (char *)sorted_clubs, (char *)sorted_clubs, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1735);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    for (s8 series = -1; series < 1; series++) {
        if (series == -1) {
            stage = this;
        } else {
            stage = (BelThird *)((s32 *)this->stages)[series];
        }
        s16 value_2 = 0;
        if (this->team_count > 0) {
            do {
                ((s32 *)sorted_clubs)[value_2] = *(s32 *)(value_2 * 59 + stage->field_b1);
                value = value_2 + 1;
                value_2 = value;
            } while (value < this->team_count);
        }
        here::fn_00945333(sorted_clubs, this->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 count = 0;
        if (this->team_count > 0) {
            do {
                ((T *)this->statistics)->add_club_result(((s32 *)sorted_clubs)[count], (s8)(count * 3 + 1));
                count++;
            } while (count < this->team_count);
        }
    }
    return here::fn_009452ca(sorted_clubs);
}
