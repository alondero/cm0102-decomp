#include "game.h"
struct T {
    void add_club_result(s32, u8);  // fn_004a2540
};

void League::rank_entrants()
{
    s32 self = (s32)this;
    Club *club;
    Club **club_2;
    if (*(s32 *)(self + 8) == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(league_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x189e);
            }
        }
        s32 unused = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    s32 ranked_clubs = allocate(*(s16 *)(self + 62) * 4);
    if (ranked_clubs == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(league_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x18a6);
            }
        }
        s32 unused_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    s32 count = 0;
    if (*(s16 *)(self + 62) > 0) {
        s32 value = 0;
        s32 value_2 = ranked_clubs;
        do {
            count++;
            s32 value_3 = value_2 + 4;
            s32 value_4 = value + 59;
            *(s32 *)value_2 = *(s32 *)(*(s32 *)(self + 177) + value);
            value = value_4;
            value_2 = value_3;
        } while (count < *(s16 *)(self + 62));
    }
    sort_clubs_by_strength(ranked_clubs, *(s16 *)(self + 62));
    if (*(s16 *)(self + 62) > 0) {
        s32 count_2 = 0;
        club_2 = (Club **)ranked_clubs;
        do {
            club = *club_2;
            if (club != 0) {
                ((T *)*(s32 *)(self + 8))->add_club_result((s32)club, (s8)(count_2 + 1));
            }
            count_2++;
            club_2++;
        } while (count_2 < *(s16 *)(self + 62));
    }
    free_memory(ranked_clubs);
}
