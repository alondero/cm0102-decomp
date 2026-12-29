#include "game.h"
SLOT(1, V4_0, void, (s32, s32));

s32 League::record_match_result_hol_first(s32 fixture, s32 context)
{
    CompStats *stats;
    apply_result(fixture, context);
    if (*(s8 *)(fixture + 66) == -1) {
        s16 round = *(s16 *)(fixture + 52);
        if (round < 8) {
            *(s8 *)(fixture + 66) = 0;
        } else {
            if (round < 16) {
                *(s8 *)(fixture + 66) = 1;
            } else {
                *(s8 *)(fixture + 66) = round >= 26 ? 3 : 2;
            }
        }
        if ((s32)this->current_stage < *(s8 *)(fixture + 66)) {
            do {
                create_period_group((s8)(*(s8 *)&this->current_stage + 1));
            } while ((s32)this->current_stage < *(s8 *)(fixture + 66));
        }
        stats = this->stats;
        this->stats = 0;
        ((V4_0 *)((s32 *)this->child_stages)[*(s8 *)(fixture + 66)])->call(fixture, context);
        this->stats = stats;
        *(s8 *)(fixture + 66) = -1;
    }
    return 1;
}
