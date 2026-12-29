#include "game.h"
struct T {
    void add_club_result(s32, u8);  // fn_004a2540
};
namespace here {
    s32 fn_009452ca(s32) throw();
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 GerRegional::rank_entrants()
{
    GerRegional *league;
    s16 value;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(ger_regional_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 629);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 teams = allocate(80);
    if (teams == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(ger_regional_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 637);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    for (s8 group = -1; group < 1; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (GerRegional *)((s32 *)this->stages)[group];
        }
        s16 index = 0;
        if (league->team_count > 0) {
            do {
                ((s32 *)teams)[index] = *(s32 *)(index * 59 + league->table);
                value = index + 1;
                index = value;
            } while (value < league->team_count);
        }
        here::fn_00945333(teams, league->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 position = 0;
        if (league->team_count > 0) {
            do {
                ((T *)this->statistics)->add_club_result(((s32 *)teams)[position], (s8)(position * 2 + 1));
                position++;
            } while (position < league->team_count);
        }
    }
    return here::fn_009452ca(teams);
}
