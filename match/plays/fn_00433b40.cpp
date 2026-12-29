#include "game.h"

void BraRegGoias::rank_entrants()
{
    u8 whole_frame[512];
    Preferences *clubs_by_place;
    s16 value;
    if (this->statistics == 0) {
        REPORT_ERROR(bra_reg_goias_source, 772);
        return;
    }
    clubs_by_place = (Preferences *)allocate(this->team_count * 4);
    if (clubs_by_place == 0) {
        REPORT_ERROR(bra_reg_goias_source, 780);
        return;
    }
    s16 copy_index = 0;
    if (this->team_count > 0) {
        do {
            value = copy_index + 1;
            ((s32 *)clubs_by_place)[copy_index] = *(s32 *)(copy_index * 59 + *(s32 *)&this->table);
            copy_index = value;
        } while (value < this->team_count);
    }
    sort_clubs_by_strength((s32)clubs_by_place, this->team_count);
    this->statistics->add_club_result((Club *)*(s32 *)clubs_by_place, 1);
    this->statistics->add_club_result(clubs_by_place->favourite_clubs[0], 2);
    this->statistics->add_club_result(clubs_by_place->favourite_clubs[1], 3);
    this->statistics->add_club_result(clubs_by_place->favourite_clubs[2], 3);
    this->statistics->add_club_result(clubs_by_place->disliked_clubs[0], 5);
    this->statistics->add_club_result(clubs_by_place->disliked_clubs[1], 5);
    this->statistics->add_club_result(clubs_by_place->disliked_clubs[2], 5);
    s32 index = 8;
    this->statistics->add_club_result((Club *)clubs_by_place->favourite_staff[0], 5);
    for (s32 place = 9; place <= this->team_count; place++) {
        if ((s16)index >= this->team_count) {
            break;
        }
        this->statistics->add_club_result((Club *)((s32 *)clubs_by_place)[(s16)index++], place);
    }
    free_memory((s32)clubs_by_place);
}
