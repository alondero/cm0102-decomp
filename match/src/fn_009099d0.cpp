#include "game.h"
SLOT(1, V4_0, void, (s32, s32));

s32 League::record_match_result_usa_mls(s32 match_day_2, s32 extra)
{
    CompStats *seeding;
    if (*(s8 *)(match_day_2 + 66) < 2) {
        *(s8 *)(match_day_2 + 66) = -1;
    }
    apply_result(match_day_2, extra);
    if ((s32)this->current_stage == 1) {
        seeding = this->stats;
        this->stats = 0;
        *(s8 *)(match_day_2 + 66) = 0;
        ((V4_0 *)*(s32 *)this->child_stages)->call(match_day_2, extra);
        *(s8 *)(match_day_2 + 66) = 1;
        ((V4_0 *)*(s32 *)(this->child_stages + 4))->call(match_day_2, extra);
        this->stats = seeding;
    }
    return 1;
}
