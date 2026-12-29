#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void EuroChamp::rank_entrants()
{
    u8 whole_frame[512];
    Club **clubs_list;
    s16 value;
    if (this->statistics == 0) {
        REPORT_ERROR(euro_champ_source, 1255);
        return;
    }
    clubs_list = (Club **)allocate(this->qualified_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(euro_champ_source, 1263);
        return;
    }
    competition_manager->clear_continent_competitions(&continents[g_009cfa10], 1);
    s16 value_2 = 0;
    if (this->qualified_count > 0) {
        do {
            value = value_2 + 1;
            clubs_list[value_2] = (Club *)*(s32 *)(this->field_14 + value_2 * 6);
            value_2 = value;
        } while (value < this->qualified_count);
    }
    here::fn_00945333((s32)clubs_list, this->qualified_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result(*clubs_list, 1);
    this->statistics->add_club_result(clubs_list[1], 2);
    this->statistics->add_club_result(clubs_list[2], 3);
    this->statistics->add_club_result(clubs_list[3], 3);
    this->statistics->add_club_result(clubs_list[4], 5);
    this->statistics->add_club_result(clubs_list[5], 5);
    this->statistics->add_club_result(clubs_list[6], 5);
    this->statistics->add_club_result(clubs_list[7], 5);
    this->statistics->add_club_result(clubs_list[8], 9);
    this->statistics->add_club_result(clubs_list[9], 9);
    this->statistics->add_club_result(clubs_list[10], 9);
    this->statistics->add_club_result(clubs_list[11], 9);
    this->statistics->add_club_result(clubs_list[12], 13);
    this->statistics->add_club_result(clubs_list[13], 13);
    this->statistics->add_club_result(clubs_list[14], 13);
    this->statistics->add_club_result(clubs_list[15], 13);
    for (s16 i = 0; i < this->qualified_count; i++) {
        competition_manager->set_nation_competition(clubs_list[i]->nation, this->competition);
    }
    free_memory((s32)clubs_list);
}
