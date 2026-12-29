#include "game.h"
struct T {
    void add_club_result(s32, u8);  // fn_004a2540
};
namespace here {
    s32 fn_009452ca(s32) throw();
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 SweSecond::rank_entrants()
{
    SweSecond *league;
    s16 value;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(swe_second_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1163);
            }
        }
        s32 first_error = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return first_error;
    }
    s32 clubs_buffer = allocate(48);
    if (clubs_buffer == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(swe_second_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1171);
            }
        }
        s32 second_error = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return second_error;
    }
    for (s8 group = -1; group < 5; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (SweSecond *)((s32 *)this->stages)[group];
        }
        s16 i = 0;
        if (league->team_count > 0) {
            do {
                ((s32 *)clubs_buffer)[i] = *(s32 *)(i * 59 + league->table);
                value = i + 1;
                i = value;
            } while (value < league->team_count);
        }
        here::fn_00945333(clubs_buffer, league->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 j = 0;
        if (league->team_count > 0) {
            do {
                ((T *)this->statistics)->add_club_result(((s32 *)clubs_buffer)[j], (s8)(j * 6 + 1));
                j++;
            } while (j < league->team_count);
        }
    }
    return here::fn_009452ca(clubs_buffer);
}
