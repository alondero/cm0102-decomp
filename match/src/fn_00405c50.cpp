#include "game.h"

s32 League::copy_without_stats(s32 source, s32 target)
{
    CompStats *stats;
    apply_result(source, target);
    stats = this->stats;
    this->stats = 0;
    s8 kind = *(s8 *)(source + 66);
    *(s8 *)(source + 66) = 1;
    apply_result(source, target);
    *(s8 *)(source + 66) = kind;
    this->stats = stats;
    return 1;
}
