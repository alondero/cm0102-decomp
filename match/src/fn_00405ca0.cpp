#include "game.h"
SLOT(13, V34_0, void, (s32));
SLOT(16, V40_1, void, (s32, s32, s32, s32, s32));
SLOT(26, V68_2, void, (s32, s32, s32, s32, s32));
SLOT(12, V30_3, void, ());

void Cup::flag_relegated_clubs()
{
    s32 self = (s32)this;
    ((V34_0 *)self)->call(0);
    s32 first_club = *(s32 *)(*(s16 *)(self + 52) * 19 + *(s32 *)(self + 24) - 38);
    if (first_club != -1) {
        ((V40_1 *)self)->call((s32)&clubs[first_club], 3, -1, 0, 0);
        ((V68_2 *)self)->call((s32)&clubs[first_club], -2, 19, 19, 19);
    } else {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(arg_prm_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 796);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    s32 second_club = *(s32 *)(*(s16 *)(self + 52) * 19 + *(s32 *)(self + 24) - 19);
    if (second_club != -1) {
        ((V40_1 *)self)->call((s32)&clubs[second_club], 3, -1, 0, 0);
        ((V68_2 *)self)->call((s32)&clubs[second_club], -2, 20, 20, 20);
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(arg_prm_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 811);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    s16 index = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            s32 value = index * 59;
            s32 value_2 = *(s32 *)(self + 177) + value;
            if (*(s32 *)*(s32 *)value_2 == first_club) {
                *(s8 *)(value_2 + 55) = 3;
            }
            s32 value_3 = *(s32 *)(self + 177) + value;
            if (*(s32 *)*(s32 *)value_3 == second_club) {
                *(s8 *)(value_3 + 55) = 3;
            }
            s32 value_4 = *(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + value;
            if (*(s32 *)*(s32 *)value_4 == first_club) {
                *(s8 *)(value_4 + 55) = 3;
            }
            s32 value_5 = *(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + value;
            if (*(s32 *)*(s32 *)value_5 == second_club) {
                *(s8 *)(value_5 + 55) = 3;
            }
            s32 value_6 = *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + value;
            if (*(s32 *)*(s32 *)value_6 == first_club) {
                *(s8 *)(value_6 + 55) = 3;
            }
            if (*(s32 *)*(s32 *)(value + *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177)) == second_club) {
                *(s8 *)(value + *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + 55) = 3;
            }
            index++;
        } while (index < *(s16 *)(self + 62));
    }
    ((Cup *)self)->finish_season_league();
    ((V30_3 *)*(s32 *)*(s32 *)(self + 12))->call();
}
