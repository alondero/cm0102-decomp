#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void AfricanNationsCup::record_final_placings()
{
    u8 whole_frame[512];
    Club **sorted_clubs;
    if (this->statistics == 0) {
        REPORT_ERROR(african_nations_source, 1012);
        return;
    }
    sorted_clubs = (Club **)allocate(this->field_f2 * 4);
    if (sorted_clubs == 0) {
        REPORT_ERROR(african_nations_source, 1020);
        return;
    }
    memcpy((s32 *)sorted_clubs, (s32 *)this->field_ee, this->field_f2 * 4);
    here::fn_00945333((s32)sorted_clubs, this->field_f2, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result(*sorted_clubs, 1);
    this->statistics->add_club_result(sorted_clubs[1], 2);
    this->statistics->add_club_result(sorted_clubs[2], 3);
    this->statistics->add_club_result(sorted_clubs[3], 4);
    this->statistics->add_club_result(sorted_clubs[4], 5);
    this->statistics->add_club_result(sorted_clubs[5], 5);
    this->statistics->add_club_result(sorted_clubs[6], 5);
    this->statistics->add_club_result(sorted_clubs[7], 5);
    this->statistics->add_club_result(sorted_clubs[8], 9);
    this->statistics->add_club_result(sorted_clubs[9], 9);
    this->statistics->add_club_result(sorted_clubs[10], 9);
    this->statistics->add_club_result(sorted_clubs[11], 9);
    this->statistics->add_club_result(sorted_clubs[12], 13);
    this->statistics->add_club_result(sorted_clubs[13], 13);
    this->statistics->add_club_result(sorted_clubs[14], 13);
    this->statistics->add_club_result(sorted_clubs[15], 13);
    free_memory((s32)sorted_clubs);
}
