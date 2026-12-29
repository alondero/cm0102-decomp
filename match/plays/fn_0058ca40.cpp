#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void FifaConfed::rank_entrants()
{
    u8 whole_frame[512];
    if (this->statistics == 0) {
        REPORT_ERROR(fifa_confed_source, 924);
        return;
    }
    here::fn_00945333((s32)this->entrants, *(s32 *)&this->field_f2, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)*(s32 *)this->entrants, 1);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 4), 2);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 8), 3);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 12), 4);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 16), 5);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 20), 5);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 24), 5);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 28), 5);
    shuffle_pointers(this->entrants, this->field_f2);
}
