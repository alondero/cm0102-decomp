#include "game.h"

void BraRegNortheast::rank_entrants()
{
    u8 whole_frame[512];
    Club **clubs_by_place;
    s16 value;
    if (this->statistics == 0) {
        REPORT_ERROR(bra_reg_northeast_source, 761);
        return;
    }
    clubs_by_place = (Club **)allocate(this->team_count * 4);
    if (clubs_by_place == 0) {
        REPORT_ERROR(bra_reg_northeast_source, 769);
        return;
    }
    s16 index = 0;
    if (this->team_count > 0) {
        do {
            value = index + 1;
            clubs_by_place[index] = (Club *)*(s32 *)(index * 59 + *(s32 *)&this->table);
            index = value;
        } while (value < this->team_count);
    }
    sort_clubs_by_strength((s32)clubs_by_place, this->team_count);
    this->statistics->add_club_result(*clubs_by_place, 1);
    this->statistics->add_club_result(clubs_by_place[1], 2);
    this->statistics->add_club_result(clubs_by_place[2], 3);
    this->statistics->add_club_result(clubs_by_place[3], 3);
    for (s32 place = 5; place <= this->team_count; place++) {
        this->statistics->add_club_result(clubs_by_place[(s16)(place - 1)], place);
    }
    free_memory((s32)clubs_by_place);
}
