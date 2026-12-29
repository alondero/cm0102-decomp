#include "game.h"
struct T {
    void add_club_result(s32, u8);  // fn_004a2540
};
namespace here {
    s32 fn_009452ca(s32) throw();
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 PorSecondB::rank_entrants()
{
    PorSecondB *league;
    s16 next;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(por_second_b_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 695);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 clubs_list = allocate(80);
    if (clubs_list == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(por_second_b_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 703);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    for (s8 group = -1; group < 2; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (PorSecondB *)((s32 *)this->stages)[group];
        }
        s16 i = 0;
        if (league->team_count > 0) {
            do {
                ((s32 *)clubs_list)[i] = *(s32 *)(i * 59 + league->field_b1);
                next = i + 1;
                i = next;
            } while (next < league->team_count);
        }
        here::fn_00945333(clubs_list, league->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 j = 0;
        if (league->team_count > 0) {
            do {
                ((T *)this->statistics)->add_club_result(((s32 *)clubs_list)[j], (s8)(j * 3 + 1));
                j++;
            } while (j < league->team_count);
        }
    }
    return here::fn_009452ca(clubs_list);
}
