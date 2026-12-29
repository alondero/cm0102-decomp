#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 fn_009452ca(s32) throw();
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 WcOceaniaLeague::rank_entrants()
{
    u8 whole_frame[512];
    Preferences *sorted;
    s32 result;
    if (this->statistics == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wc_oceania_league_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1322);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    sorted = (Preferences *)allocate(this->entrant_count * 4);
    if (sorted == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(wc_oceania_league_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1330);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    memcpy((s32 *)sorted, (s32 *)this->entrants, this->entrant_count * 4);
    here::fn_00945333((s32)sorted, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)*(s32 *)sorted, 1);
    this->statistics->add_club_result(sorted->favourite_clubs[0], 2);
    this->statistics->add_club_result(sorted->favourite_clubs[1], 3);
    this->statistics->add_club_result(sorted->favourite_clubs[2], 3);
    this->statistics->add_club_result(sorted->disliked_clubs[0], 5);
    this->statistics->add_club_result(sorted->disliked_clubs[1], 5);
    this->statistics->add_club_result(sorted->disliked_clubs[2], 7);
    this->statistics->add_club_result((Club *)sorted->favourite_staff[0], 7);
    this->statistics->add_club_result((Club *)sorted->favourite_staff[1], 9);
    if (this->entrant_count == 10) {
        this->statistics->add_club_result((Club *)sorted->favourite_staff[2], 10);
    }
    return here::fn_009452ca((s32)sorted);
}
