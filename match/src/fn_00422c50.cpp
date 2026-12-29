#include "game.h"
SLOT(1, V4_0, void, (s32, s32));

s32 League::copy_to_period_table_bel_third(s32 source, s32 target)
{
    CompStats *stats;
    s8 period;
    apply_result(source, target);
    s8 period_2 = *(s8 *)(source + 66);
    if (period_2 == -1 || period_2 == 0) {
    s16 value = *(s16 *)(source + 52);
    if (value < 10) {
        period = 1;
    } else {
        period = value >= 20 ? 3 : 2;
    }
    *(s8 *)(source + 66) = find_period_table(period, *(s16 *)(source + 50), 1);
    stats = this->stats;
    this->stats = 0;
    ((V4_0 *)((s32 *)this->child_stages)[*(s8 *)(source + 66)])->call(source, target);
    this->stats = stats;
    *(s8 *)(source + 66) = period_2;
    }
    return 1;
}
