#include "game.h"
SLOT(1, V4_0, void, (s32, s32));

s32 League::copy_to_period_table(s32 source, s32 target)
{
    CompStats *stats;
    apply_result(source, target);
    if (*(s8 *)(source + 66) == -1) {
        s16 match_day_2 = *(s16 *)(source + 52);
        if (match_day_2 < 10) {
            *(s8 *)(source + 66) = 0;
        } else {
            *(s8 *)(source + 66) = match_day_2 >= 22 ? 2 : 1;
        }
        if ((s32)this->current_stage < *(s8 *)(source + 66)) {
            do {
                create_period_table((s8)(*(s8 *)&this->current_stage + 1));
            } while ((s32)this->current_stage < *(s8 *)(source + 66));
        }
        stats = this->stats;
        this->stats = 0;
        ((V4_0 *)((s32 *)this->child_stages)[*(s8 *)(source + 66)])->call(source, target);
        this->stats = stats;
        *(s8 *)(source + 66) = -1;
    }
    return 1;
}
