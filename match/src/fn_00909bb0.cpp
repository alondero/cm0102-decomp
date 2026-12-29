#include "game.h"
namespace here {
    s32 fn_009452ca(s32) throw();
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 UsaMls2::rank_entrants()
{
    char unused[256];
    char unused_2[256];
    Preferences *list;
    s32 result;
    s16 team_count = this->team_count;
    s16 total_count = team_count * 3;
    if (this->statistics == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(usa_mls_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1653);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    list = (Preferences *)allocate(total_count * 4);
    if (list == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(usa_mls_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1661);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    for (s16 i = 0; i < this->team_count; i++) {
            s32 offset = i * 59;
            ((s32 *)list)[i] = *(s32 *)(this->table + offset);
            *(s32 *)((s32)list + this->team_count * 4 + i * 4) = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + offset);
            *(s32 *)((s32)list + i * 4 + this->team_count * 8) = *(s32 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 177) + offset);
    }
    here::fn_00945333((s32)list, this->team_count, 4, (u32)compare_club_reputation_nulls_last);
    here::fn_00945333((s32)list + this->team_count * 4, this->team_count, 4, (u32)compare_club_reputation_nulls_last);
    here::fn_00945333((s32)list + this->team_count * 8, this->team_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)*(s32 *)list, 1);
    this->statistics->add_club_result(list->favourite_clubs[0], 4);
    this->statistics->add_club_result(list->favourite_clubs[1], 7);
    this->statistics->add_club_result(list->favourite_clubs[2], 10);
    this->statistics->add_club_result(list->disliked_clubs[0], 1);
    this->statistics->add_club_result(list->disliked_clubs[1], 4);
    this->statistics->add_club_result(list->disliked_clubs[2], 7);
    this->statistics->add_club_result((Club *)list->favourite_staff[0], 10);
    this->statistics->add_club_result((Club *)list->favourite_staff[1], 1);
    this->statistics->add_club_result((Club *)list->favourite_staff[2], 4);
    this->statistics->add_club_result((Club *)list->disliked_staff[0], 7);
    this->statistics->add_club_result((Club *)list->disliked_staff[1], 10);
    return here::fn_009452ca((s32)list);
}
