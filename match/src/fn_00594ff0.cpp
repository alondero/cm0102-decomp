#include "game.h"
struct T {
    void add_club_result(s32, u8);  // fn_004a2540
};
namespace here {
    s32 fn_009452ca(s32) throw();
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 FinFirst::rank_entrants()
{
    FinFirst *stage_league;
    s16 value;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(fin_first_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1427);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 clubs_list = allocate(40);
    if (clubs_list == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(fin_first_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1435);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    for (s8 i = -1; i < 1; i++) {
        if (i == -1) {
            stage_league = this;
        } else {
            stage_league = (FinFirst *)((s32 *)this->stages)[i];
        }
        s16 value_2 = 0;
        if (stage_league->team_count > 0) {
            do {
                ((s32 *)clubs_list)[value_2] = *(s32 *)(value_2 * 59 + stage_league->table);
                value = value_2 + 1;
                value_2 = value;
            } while (value < stage_league->team_count);
        }
        here::fn_00945333(clubs_list, stage_league->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 count = 0;
        if (stage_league->team_count > 0) {
            do {
                ((T *)this->statistics)->add_club_result(((s32 *)clubs_list)[count], (s8)(count * 2 + 1));
                count++;
            } while (count < stage_league->team_count);
        }
    }
    return here::fn_009452ca(clubs_list);
}
