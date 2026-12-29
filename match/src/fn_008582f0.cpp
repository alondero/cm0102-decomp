#include "game.h"
struct T {
    void add_club_result(s32, u8);  // fn_004a2540
};
namespace here {
    s32 fn_009452ca(s32) throw();
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 SpaSecondB::rank_entrants()
{
    SpaSecondB *league;
    s16 value;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(spa_second_b_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1305);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 club_list = allocate(this->team_count * 4);
    if (club_list == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(spa_second_b_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1313);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    for (s8 group = -1; group < 3; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (SpaSecondB *)((s32 *)this->stages)[group];
        }
        s16 i = 0;
        if (league->team_count > 0) {
            do {
                ((s32 *)club_list)[i] = *(s32 *)(i * 59 + league->table);
                value = i + 1;
                i = value;
            } while (value < league->team_count);
        }
        here::fn_00945333(club_list, league->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 j = 0;
        if (league->team_count > 0) {
            do {
                ((T *)this->statistics)->add_club_result(((s32 *)club_list)[j], (s8)(j * 4 + 1));
                j++;
            } while (j < league->team_count);
        }
    }
    return here::fn_009452ca(club_list);
}
