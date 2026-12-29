#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void OceaniaNations::rank_entrants()
{
    u8 whole_frame[512];
    Preferences *sorted_clubs;
    if (this->statistics == 0) {
        REPORT_ERROR(oceania_nations_source, 1078);
        return;
    }
    sorted_clubs = (Preferences *)allocate(this->field_f2 * 4);
    if (sorted_clubs == 0) {
        REPORT_ERROR(oceania_nations_source, 1086);
        return;
    }
    memcpy((s32 *)sorted_clubs, (s32 *)this->field_ee, this->field_f2 * 4);
    here::fn_00945333((s32)sorted_clubs, this->field_f2, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)*(s32 *)sorted_clubs, 1);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[0], 2);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[1], 3);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[2], 3);
    this->statistics->add_club_result(sorted_clubs->disliked_clubs[0], 5);
    this->statistics->add_club_result(sorted_clubs->disliked_clubs[1], 5);
    free_memory((s32)sorted_clubs);
}
