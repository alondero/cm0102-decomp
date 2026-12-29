#include "game.h"
SLOT(1, V4_0, void, (s32, s32));

u32 League::record_match_result(s32 fixture, s32 option)
{
    CompStats *saved_stats;
    apply_result(fixture, option);
    if (*(s8 *)(fixture + 66) == -1) {
        s16 round_number = *(s16 *)(fixture + 52);
        s32 value = fixture + 66;
        *(s8 *)value = round_number >= 11;
        while ((s32)this->current_stage < *(s8 *)(fixture + 66)) {
            create_stage_league((s8)(*(s8 *)&this->current_stage + 1));
        }
        saved_stats = this->stats;
        this->stats = 0;
        s8 stage = *(s8 *)(fixture + 66);
        ((V4_0 *)((s32 *)this->child_stages)[stage])->call(fixture, option);
        this->stats = saved_stats;
        *(s8 *)(fixture + 66) = -1;
    }
    return 1;
}
